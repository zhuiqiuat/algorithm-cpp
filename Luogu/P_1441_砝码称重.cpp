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

vector<int> a;
vector<int> b;
int n,m;
int ans = 0;

void dfs(int idx,int cnt){
    if(idx >= n){
        if(cnt > 0){
            return;
        }
        int now = 0;
        vector<int> dp (2001,0);
        dp[0] = 1;
        for(int j = 0;j < n - m;j++){
            for(int i = 2000;i >= b[j];i--){
                dp[i] |= dp[i - b[j]];
            }
        }
        for(int i = 1;i <= 2000;i++){
            now += dp[i];
        }
        ans = max(ans,now);
        return;
    }
    if(cnt > 0){
        dfs(idx + 1,cnt - 1);
    }
    b.push_back(a[idx]);
    dfs(idx + 1,cnt);
    b.pop_back();
}

void solve(){
    cin >> n >> m;
    for(int i = 0;i < n;i++){
        int x;
        cin >> x;
        a.push_back(x);
    }
    dfs(0,m);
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