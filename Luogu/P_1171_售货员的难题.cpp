#include <iostream>
#include <iomanip>
#include <cmath>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <unordered_set>
#include <unordered_map>
#include <queue>
#include <cstring>
#include <stack>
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

const int inf = 0x3f3f3f3f;
const ll linf = 1e18;
const long long MOD = 1e9 + 7;

void solve(){
    int n;
    scanf("%d",&n);
    int graph[n][n];
    for(int i = 0;i < n;i++){
        for(int j = 0;j < n;j++){
            scanf("%d",&graph[i][j]);
        }
    }
    int tot = (1 << n);
    int dp[tot][n];
    memset(dp,0x3f,sizeof(dp));
    dp[1][0] = 0;
    for(int x = 0;x < tot;x++){
        for(int j = 0;j < n;j++){
            if(dp[x][j] == inf || !((x >> j) & 1)) continue;
            for(int k = 1;k < n;k++){
                if(j == k || (x >> k) & 1) continue;
                dp[x | (1 << k)][k] = min(dp[x | (1 << k)][k],dp[x][j] + graph[j][k]);
            }
        }
    }
    int ans = inf;
    for(int i = 1;i < n;i++){
        ans = min(ans,dp[tot - 1][i] + graph[i][0]);
    }
    printf("%d",ans);
}

int main(){

    // freopen("1.in", "r", stdin);
    // freopen("1.out", "w", stdout);

    int t = 1;
    // cin >> t;

    while(t--){
        solve();
    }

    // fclose(stdin);
    // fclose(stdout);

    return 0;
}