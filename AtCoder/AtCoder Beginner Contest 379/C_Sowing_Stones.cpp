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
const ll MOD = 1e9 + 7;

void solve(){
    ll m;
    int n;
    cin >> m >> n;
    vector<pair<ll,ll>> a (n);
    for(auto& [x,y] : a){
        cin >> x;
    }
    for(auto& [x,y] : a){
        cin >> y;
    }
    sort(all(a),greater<pair<ll,ll>> ());
    ll last = m + 1;
    ll ans = ((1 + m) * m) / 2;
    for(auto& [x,y] : a){
        ll now = min(last - x,y);
        if(y > now){
            cout << -1;
            return;
        }
        last -= now;
        ans -= now * x;
    }
    cout << (last > 1 ? -1 : ans);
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