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
    int n,m;
    cin >> n >> m;
    vector<ll> a (n + 1);
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    vector<ll> ans (m + 2,0);
    ll tot = 1;
    for(int i = 1;i + 1 <= n;i++){
        if(a[i] != a[i + 1]){
            tot++;
            ans[a[i]] -= n - i;
            ans[a[i] + 1] += n - i;
            ans[a[i + 1]] -= i;
            ans[a[i + 1] + 1] += i;
        }else{
            ans[0] += n;
            ans[a[i]] -= n;
            ans[a[i] + 1] += n; 
        }
    }
    ll lst = 0;
    for(int i = 1;i <= n;i++){
        if(i > 1){
            if(a[i] != a[i - 1]){
                lst -= i - 1;
            }
        }
        ans[0] += i * tot + lst;
    }
    for(int i = 1;i <= m;i++){
        ans[i] += ans[i - 1];
        cout << ans[i] << "\n";
    }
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