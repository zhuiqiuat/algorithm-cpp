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
    int n,x;
    cin >> n >> x;
    vector<pair<ll,ll>> a (n);
    vector<ll> pre (1,0);
    for(auto& [l,r] : a){
        cin >> l >> r;
        pre.push_back(r + pre.back());
    }
    a.insert(a.begin(),{-1,-1});
    vector<vector<vector<ll>>> dp (n + 1,vector<vector<ll>> (n + 1,vector<ll> (2,1e15)));
    dp[x][x][0] = 0;
    dp[x][x][1] = 0;
    for(int i = 2;i <= n;i++){
        for(int j = 1;j + i - 1 <= n;j++){
            dp[j][j + i - 1][0] = min(dp[j + 1][j + i - 1][0] + (pre.back() - pre[j + i - 1] + pre[j]) * (a[j + 1].first - a[j].first),dp[j + 1][j + i - 1][1] + (pre.back() - pre[j + i - 1] + pre[j]) * (a[j + i - 1].first - a[j].first));
            dp[j][j + i - 1][1] = min(dp[j][j + i - 2][0] + (pre.back() - pre[j + i - 2] + pre[j - 1]) * (a[j + i - 1].first - a[j].first),dp[j][j + i - 2][1] + (pre.back() - pre[j + i - 2] + pre[j - 1]) * (a[j + i - 1].first - a[j + i - 2].first));
        }
    }
    cout << min(dp[1][n][0],dp[1][n][1]);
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