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

const int N = 5e5 + 1;

vector<vector<int>> tr (N);
int dep[N];
int st[N][21];
int pre[N];

void __dfs(int now,int fa){
    dep[now] = dep[fa] + 1;
    st[now][0] = fa;
    pre[now] = pre[fa] + tr[now].size();
    for(int i = 1;i <= 20;i++){
        st[now][i] = st[st[now][i - 1]][i - 1];
    }   
    for(auto& to : tr[now]){
        if(to == fa){
            continue;
        }
        __dfs(to,now);
    }
}

int lca(int u,int v){
    if(dep[u] > dep[v]){
        int t = u;
        u = v;
        v = t;
    }
    for(int i = 20;i >= 0;i--){
        if(dep[st[v][i]] >= dep[u]){
            v = st[v][i];
        }
    }
    if(u == v) return u;
    for(int i = 20;i >= 0;i--){
        if(st[u][i] != st[v][i]){
            u = st[u][i];
            v = st[v][i];
        }
    }
    return st[u][0];
}

void init(int root,int n){
    for(int i = 0;i <= n;i++){
        dep[i] = 0;
        for(int j = 0;j <= 20;j++){
            st[i][j] = 0;
        }
    }
    __dfs(root,0);
}

void solve(){
    int n,m;
    cin >> n >> m;
    for(int i = 1;i < n;i++){
        int u,v;
        cin >> u >> v;
        tr[u].push_back(v);
        tr[v].push_back(u);
    }
    init(1,n);
    for(int i = 0;i < m;i++){
        int u,v;
        cin >> u >> v;
        int lc = lca(u,v);
        cout << pre[u] + pre[v] - pre[lc] - pre[st[lc][0]] << "\n";
    }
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