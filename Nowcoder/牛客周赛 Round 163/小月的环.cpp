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
#include <climits>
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
const long long MOD = 1e9 + 7;

void solve(){
    int n,k,t;
    cin >> n >> k >> t;
    vector<int> a (n + 1);
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    vector<int> vist (n + 1,0);
    vector<pair<int,int>> cyc;
    vector<int> cf (n + 2,0);
    vector<vector<int>> lf (n + 1);
    for(int i = 1;i <= n;i++){
        if(vist[i]) continue;
        vector<int> p;
        int now = i;
        while(!vist[now]){
            p.push_back(now);
            vist[now] = 1;
            now = a[now];
        }
        srt(p);
        int l = p.front();
        int r = p.back();
        cf[l]++;
        cf[r]--;
        lf[r].push_back(l);
    }
    srt(cyc);
    vector<int> cnt (n + 1,0);
    cnt[0]++;
    for(int i = 1;i <= n;i++){
        cf[i] += cf[i - 1];
        cnt[cf[i]]++;
    }

    int now = 0;
    ll ans = 0;
    vector<int> tot (n + 1,0);
    int r = 0;
    for(int i = 1;i <= n;i++){
        while(r <= n && (now < t || i > r)){
            cnt[cf[r]]--;
            r++;
            if(r <= n){
                for(auto& l : lf[r]){
                    if(l >= i){
                        tot[l]++;
                        now++;
                    }
                }
            }
        }
        if(k >= cf[i - 1]){
            ans += cnt[k - cf[i - 1]];
        }
        now -= tot[i];
        tot[i] = 0;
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