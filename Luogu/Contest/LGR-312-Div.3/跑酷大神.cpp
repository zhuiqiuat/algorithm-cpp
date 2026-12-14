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

struct Comb {
    int n;
    vector<ll> fact, invfact;

    Comb(int n_) : n(n_), fact(n_ + 1), invfact(n_ + 1) {
        fact[0] = 1;
        for (int i = 1; i <= n; i++) fact[i] = fact[i - 1] * i % MOD;
        invfact[n] = ksm(fact[n], MOD - 2);
        for (int i = n; i >= 1; i--) invfact[i - 1] = invfact[i] * i % MOD;
    }

    ll C(int m, int k) const {
        if (k < 0 || k > m || m > n) return 0;
        return fact[m] * invfact[k] % MOD * invfact[m - k] % MOD;
    }
};

const int N = 2e5;
Comb comb(N);
void solve(){
    int n;
    cin >> n;
    vector<ll> a (2 * n + 1);
    for(int i = 1;i <= 2 * n;i++){
        cin >> a[i];
    }
    sort(a.begin() + 1,a.end());
    ll tot = a[n + 1] - a[n];
    ll ans = (ksm(2,n) * tot) % MOD;
    for(int i = n;i >= 1;i--){
        ans *= (comb.C(i,1) * comb.C(i,1)) % MOD;
        ans %= MOD;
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