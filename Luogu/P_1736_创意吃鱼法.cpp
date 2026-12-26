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
const long long MOD = 1e9 + 7;

void solve(){
    int n,m;
    cin >> n >> m;
    vector<vector<int>> g (n + 1,vector<int> (m + 1));
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= m;j++){
            cin >> g[i][j];
        }
    }
    int ans = 0;
    vector<vector<int>> dp (n + 1,vector<int> (m + 1,0));
    vector<int> lst (m + 1,0);
    for(int i = 1;i <= n;i++){
        int lst2 = 0;
        for(int j = 1;j <= m;j++){
            if(g[i][j] == 1){
                dp[i][j] = min({dp[i - 1][j - 1],j - lst2 - 1,i - lst[j] - 1}) + 1;
                lst2 = j;
                lst[j] = i;
                ans = max(ans,dp[i][j]);
            }
        }
    }
    vector<vector<int>> dp2 (n + 1,vector<int> (m + 1,0));
    vector<int> lst3 (m + 1,0);
    for(int i = 1;i <= n;i++){
        int lst2 = m + 1;
        for(int j = m;j >= 1;j--){
            if(g[i][j] == 1){
                dp2[i][j] = min({dp2[i - 1][j + 1],lst2 - j - 1,i - lst3[j] - 1}) + 1;
                lst2 = j;
                lst3[j] = i;
                ans = max(ans,dp2[i][j]);
            }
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