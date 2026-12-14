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
const long long MOD = 10086001;

void solve(){
    int n,k;
    cin >> k >> n;
    vector<int> a (n);
    int sum = 0;
    for(auto& x : a){
        cin >> x;
        sum += x;
    }
    if(sum < k){
        cout << "impossible";
        return;
    }
    vector<ll> dp (k + 1,0);
    vector<ll> pre (k + 1,1);
    ll ans = 0;
    for(auto& x : a){
        for(int i = k;i >= 0;i--){
            if(i - x > 0){
                dp[i] = (pre[i] - pre[i - x - 1] + MOD) % MOD;
            }else{
                dp[i] = pre[i];
            }
        }
        ans += dp[k];
        ans %= MOD;
        pre[0] = dp[0];
        for(int i = 1;i <= k;i++){
            pre[i] = pre[i - 1] + dp[i];
            pre[i] %= MOD;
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