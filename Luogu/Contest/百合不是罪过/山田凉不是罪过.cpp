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
const long long MOD = 998244353;

ll ksm(ll a, ll b) {
    a %= MOD;
    ll ans = 1;
    while (b > 0) {
        if (b & 1) ans = ans * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return ans;
}

void solve(){
    ll n,k;
    cin >> n >> k;
    vector<int> a (k);
    for(auto& x : a){
        cin >> x;
    }
    vector<pair<int,int>> b (k);
    for(int i = 0;i < k;i++){
        b[i] = {a[i],i};
    }
    sort(all(b),greater<pair<int,int>> ());
    vector<ll> c (k);
    for(auto& [u,v] : b){
        c[v] = 1;
        n--;
    }
    c[b.back().second] += n;
    vector<vector<ll>> dp (k,vector<ll> (2,1));
    dp[0][0] = ksm(ksm(2,c[0]),MOD - 2);
    dp[0][1] = ((1 - ksm(ksm(2,c[0]),MOD - 2) + MOD) % MOD);
    for(int i = 1;i < k;i++){
        dp[i][0] = (dp[i - 1][0] + dp[i - 1][1]) * ksm(ksm(2,c[i]),MOD - 2);
        dp[i][0] %= MOD;
        dp[i][1] = (dp[i - 1][0] + dp[i - 1][1]) * ((1 - ksm(ksm(2,c[i]),MOD - 2) + MOD) % MOD);
        dp[i][1] %= MOD;
    }
    ll ans = 0;
    for(int i = 0;i < k;i++){
        ll now = ans;
        ans = now * ksm(ksm(2,c[i]),MOD - 2);
        ans %= MOD;
        ans += now * ((1 - ksm(ksm(2,c[i]),MOD - 2) + MOD) % MOD);
        ans %= MOD;
        ans += a[i] * dp[i][0];
        ans %= MOD;
    }
    cout << ans << "\n";
    for(auto& x : c){
        cout << x << " ";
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