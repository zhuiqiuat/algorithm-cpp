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
    int n;
    cin >> n;
    int a[n];
    int b[n - 1];
    for(int i = 0;i < n;i++){
        cin >> a[i];
    }
    for(int i = 0;i < n - 1;i++){
        cin >> b[i];
    }
    sort(a,a + n);
    sort(b,b + n - 1);
    int l = n - 1;
    int r = n - 2;
    int ans = a[0];
    while(r >= 0){
        if(a[l] > b[r]){
            if(l > r){
                ans = a[l];
                l--;
                continue;
            }else{
                cout << -1;
                return;
            }
        }
        l--;
        r--;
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