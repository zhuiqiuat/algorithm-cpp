#include <iostream>
#include <iomanip>
#include <cmath>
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
const long long MOD = 1e9 + 7;

void solve(){
    int n,m,k;
    cin >> n >> m >> k;
    vector<int> a (n);
    for(auto& x : a){
        cin >> x;
    }
    int ans = 0;
    sort(a.rbegin(),a.rend());
    for(int i = 2000;i >= 1;i--){
        int now = m;
        vector<int> b;
        for(int j = 0;j < n;j++){
            now -= min(now,a[j] / i);
            b.push_back(a[j] % i);
        }

        sort(b.rbegin(),b.rend());
        int tot = 0;
        if(now <= k){
            for(int j = 0;j < now;j++){
                tot += b[j];
            }
            tot += (k - now) * i;
        }else{
            for(int j = 0;j < k;j++){
                tot += b[now - k + j];
            }
        }
        ans = max(ans,tot);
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