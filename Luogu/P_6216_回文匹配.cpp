#include <iostream>
#include <iomanip>
#include <cmath>
#include <cstring>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <unordered_set>
#include <unordered_map>
#include <queue>
#include <stack>
using namespace std;

#define fr first
#define sc second
#define sz(x) (x).size()
#define all(a) (a).begin(),(a).end()
#define srt(a) sort(all(a));
#define MX(a) *max_element(all(a));
#define MN(a) *min_element(all(a));

using ll = long long;
using ull = unsigned long long;
using lll = __int128;
using ulll = unsigned __int128;

const int inf = 1e9;
const ll linf = 1e18;
const ll MOD = 1LL << 32;

void solve(){
    int n,m;
    cin >> n >> m;
    string s1,s2;
    cin >> s1 >> s2;
    ll ans = 0;
    vector<int> nxt (m + 1,0);
    nxt[0] = -1;
    nxt[1] = 0;
    int cn = 0;
    for(int i = 2;i <= m;){
        if(s2[i - 1] == s2[cn]){
            nxt[i++] = ++cn;
        }else if(cn > 0){
            cn = nxt[cn];
        }else{
            nxt[i++] = 0;
        }
    }
    vector<ll> pre (n + 1,0);
    int x = 0;
    int y = 0;
    while(x < n){
        if(s1[x] == s2[y]){
            x++;
            y++;
        }else if(y > 0){
            y = nxt[y];
        }else{
            x++;
        }
        if(y == m){
            pre[x - y + 1]++;
            y = nxt[y];
        }
    }
    for(int i = 1;i <= n;i++){
        pre[i] += pre[i - 1];
        pre[i] %= MOD;
    }
    for(int i = 1;i <= n;i++){
        pre[i] += pre[i - 1];
        pre[i] %= MOD;
    }
    string s3 = "$#";
    for(auto& c : s1){
        s3 += c;
        s3 += '#';
    }
    s3 += "?";
    int l = 1;
    int r = 1;
    int k = s3.size() - 1;
    vector<int> d (k + 1,1);
    for(int i = 2;i <= k;i++){
        if(i <= r){
            d[i] = min(d[r - i + l],r - i + 1);
        }
        while(s3[i - d[i]] == s3[i + d[i]]){
            d[i]++;
        }
        if(i + d[i] - 1 > r){
            l = i - d[i] + 1;
            r = i + d[i] - 1;
        }
    }
    for(int i = 1;i <= n;i++){
        int idx = i * 2;
        int len = d[idx] - 1;
        int a = i - len / 2;
        int b = i + len / 2;
        b -= m - 1;
        if(a <= b){
            int md = (a + b) / 2;
            if((b - a + 1) & 1){
                if(a > 1){
                    ans += (((pre[b] - pre[md - 1] + MOD) % MOD) - ((pre[md - 1] - pre[a - 2] + MOD) % MOD) + MOD);
                    ans %= MOD;
                }else{
                    ans += (((pre[b] - pre[md - 1] + MOD) % MOD) - pre[md - 1] + MOD);
                    ans %= MOD;
                }
            }else{
                if(a > 1){
                    ans += (((pre[b] - pre[md] + MOD) % MOD) - ((pre[md - 1] - pre[a - 2] + MOD) % MOD) + MOD) % MOD;
                    ans %= MOD;
                }else{
                    ans += (((pre[b] - pre[md] + MOD) % MOD) - pre[md - 1] + MOD) % MOD;
                    ans %= MOD;
                }
            }
        }
    }
    cout << ans;
}

int main(){

    // freopen("1.in", "r", stdin);
    // freopen("1.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t = 1;
    // cin >> t;

    while(t--){
        solve();
    }

    // fclose(stdin);
    // fclose(stdout);

    return 0;
}