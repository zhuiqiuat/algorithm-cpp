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
const long long MOD = 10000;

void solve(){
    int n,k;
    cin >> n >> k;
    vector<int> dp (n * n + 1,0);
    vector<int> pre (k + 1,1);
    dp[0] = 1;
    for(int i = 2;i <= n;i++){
        for(int j = k;j >= 0;j--){
            if(j > i - 1){
                dp[j] = (pre[j] - pre[j - i] + MOD) % MOD;
                dp[j] %= MOD;
            }else{
                dp[j] = pre[j];
                dp[j] %= MOD;
            }
        }
        for(int j = 1;j <= k;j++){
            pre[j] = pre[j - 1] + dp[j];
            pre[j] %= MOD;
        }
    }
    cout << dp[k];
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