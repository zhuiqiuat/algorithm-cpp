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
    ll n,k;
    cin >> n >> k;
    ll mx = n / 2 * 3 - 1;
    if(n & 1){
        ll mxc = n / 2 + 1;
        if(k < mxc){
            cout << k * 3 << "\n";
        }else{
            cout << mx + 2 - k + mxc << "\n";
        }
    }else{
        ll mxc = n / 2;
        if(k < mxc){
            cout << k * 3 << "\n";
        }else if(k == mxc){
            cout << mx - k + mxc << "\n";
        }else{
            cout << mx + 1 - k + mxc << "\n";
        }
    }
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