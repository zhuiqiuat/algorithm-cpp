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
#include <numeric>
#include <random>
using namespace std;

#define fr first
#define sc second
#define sz(x) (x).size()
#define all(a) (a).begin(),(a).end()
#define srt(a) sort(all(a))
#define MX(a) *max_element(all(a))
#define MN(a) *min_element(all(a))

using ll = long long;
using ull = unsigned long long;
using lll = __int128;
using ulll = unsigned __int128;

const int inf = 1e9;
const ll linf = 1e18;
const long long MOD = 1e9 + 7;

void solve(){
    int n,k;
    cin >> n >> k;
    vector<tuple<ll,ll,ll>> a (n);
    for(auto& [x,y,z] : a){
        cin >> x >> y >> z;
    }
    ll l = 1;
    ll r = 4e18;
    ll ans = 0;
    while(l <= r){
        ll m = (l + r) / 2;
        lll cnt = 0;
        for(auto& [x,y,z] : a){
            ll tot = x * y + z;
            ll now = m / tot * y;
            if(m % tot < x * y){
                now += (m % tot) / x;
            }else{
                now += y;
            }
            cnt += now;
        }
        if(cnt >= k){
            r = m - 1;
            ans = m;
        }else{
            l = m + 1;
        }
    }
    cout << ans << "\n";
}

int main(){

    // freopen("1.in", "r", stdin);
    // freopen("1.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t = 1;
    cin >> t;

    while(t--){
        solve();
    }

    // fclose(stdin);
    // fclose(stdout);

    return 0;
}