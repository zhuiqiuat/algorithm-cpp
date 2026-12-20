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

vector<ll> fact;
vector<ll> invFact;

void init_fact_inv(int n){
    fact.assign(n + 1,1);
    invFact.assign(n + 1,1);
    for(int i = 1;i <= n;i++){
        fact[i] = (fact[i - 1] * i) % MOD;
    }
    invFact[n] = ksm(fact[n],MOD - 2);
    for(int i = n - 1;i >= 1;i--){
        invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
    }
}

ll C(int n,int m){
    if (m < 0 || m > n) return 0;
    return fact[n] * invFact[m] % MOD * invFact[n - m] % MOD;
}

ll A(int n,int m){
    if(m < 0 || m > n) return 0;
    return (fact[n] * invFact[n - m]) % MOD;
}

ll catalan(int n){
    return (C(2 * n,n) - C(2 * n,n - 1) + MOD) % MOD;
}

void solve(){
    int n;
    cin >> n;
    cout << catalan(n);
}

int main(){

    init_fact_inv(40);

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