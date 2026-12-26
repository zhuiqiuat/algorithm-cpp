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
    int n;
    cin >> n;
    string s;
    cin >> s;
    s = " " + s;
    int dp[n + 1][21];
    memset(dp,0x3f,sizeof(dp));
    dp[0][10] = 0;
    int ans = dp[0][0];
    int inf = dp[0][0];
    for(int i = 1;i <= n;i++){
        if(s[i] == '+'){
            for(int j = 11;j <= 20;j++){
                for(int k = 0;k <= 20;k++){
                    if(j == k) continue;
                    dp[i][j] = min(dp[i][j],max(dp[i - 1][k],abs(j - k)));
                }
            }
        }else if(s[i] == '-'){
            for(int j = 0;j <= 9;j++){
                for(int k = 0;k <= 20;k++){
                    if(j == k) continue;
                    dp[i][j] = min(dp[i][j],max(dp[i - 1][k],abs(j - k)));
                }
            }
        }else{
            for(int j = 10;j <= 10;j++){
                for(int k = 0;k <= 20;k++){
                    if(j == k) continue;
                    dp[i][j] = min(dp[i][j],max(dp[i - 1][k],abs(j - k)));
                }
            }
        }
    }
    if(s.back() == '-'){
        for(int i = 0;i <= 9;i++){
            ans = min(ans,dp[n][i]);
        }
    }else if(s.back() == '+'){
        for(int i = 11;i <= 20;i++){
            ans = min(ans,dp[n][i]);
        }
    }else{
        ans = dp[n][10];
    }
    if(ans == inf){
        cout << "-1\n";
    }else{
        cout << ans << "\n";
    }
}

/*

4
+--+

1 -2 -1 2

*/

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