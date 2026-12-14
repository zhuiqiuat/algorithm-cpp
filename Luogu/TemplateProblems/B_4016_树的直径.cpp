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

const int N = 1e5 + 1;

vector<vector<int>> tr (N);

int mxdep = 0;
int p;

void tree_diameter_dfs(int now,int fa,int dep){
    if(dep > mxdep){
        mxdep = dep;
        p = now;
    }
    for(auto& to : tr[now]){
        if(to == fa){
            continue;
        }
        tree_diameter_dfs(to,now,dep + 1);
    }
}

int tree_diameter(){
    tree_diameter_dfs(1,-1,0);
    mxdep = 0;
    tree_diameter_dfs(p,-1,0);
    return mxdep;
}

void solve(){
    int n;
    cin >> n;
    for(int i = 1;i < n;i++){
        int u,v;
        cin >> u >> v;
        tr[u].push_back(v);
        tr[v].push_back(u);
    }
    cout << tree_diameter();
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