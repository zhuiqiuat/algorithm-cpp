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
    string s;
    cin >> s;
    int n = s.size();
    ll b[n + 1];
    b[0] = 1;
    for(int i = 1;i <= n;i++){
        b[i] = b[i - 1] * 10;
        b[i] %= MOD;
    }
    ll ans = 0;
    ll pre = 0;
    for(ll i = n - 1;i >= 0;i--){
        ans += (((s[i] - '0') * (((1 + i) * i) / 2) % MOD) * b[n - i - 1]) % MOD;
        ans %= MOD;
        ans += (pre * (s[i] - '0')) % MOD;
        ans %= MOD;
        pre += (b[n - i - 1] * (n - i)) % MOD;
        pre %= MOD;
        // cout << "i = " << i << "\n";
        // cout << "ans = " << ans << "\n";
        // cout << "pre = " << pre << "\n";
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