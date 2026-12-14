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
#include <stack>
using namespace std;

#define ll long long
#define ull unsigned long long
#define lll __int128_t
#define ulll unsigned __int128_t
#define fr first
#define sc second
#define sz(x) (x).size()
#define all(a) (a).begin(),(a).end()
#define srt(a) sort(all(a));
#define MX(a) *max_element(all(a));
#define MN(a) *min_element(all(a));

const long long MOD = 1e9 + 7;

int n,m,st,cnt;
vector<vector<pair<int,double>>> graph;
vector<int> vist;

void dfs(int now){
    if(vist[now]){
        return;
    }
    vist[now] = 1;
    cnt++;
    for(auto& [to,cost] : graph[now]){
        dfs(to);
    }
}

vector<double> d (3050);
vector<int> vist2 (3050);

bool spfa(int now,double m){
    if(vist2[now]){
        return true;
    }
    vist2[now] = 1;
    for(auto& [to,cost] : graph[now]){
        if(d[now] + cost - m < d[to]){
            d[to] = d[now] + cost - m;
            if(spfa(to,m)){
                return true;
            }
        }
    }
    vist2[now] = 0;
    return false;
}


bool check(double m){
    for(int j = 1;j <= n;j++){
        d[j] = 0;
        vist2[j] = 0;
    }
    for(int i = 1;i <= n;i++){
        d[i] = 0;
        if(spfa(i,m)){
            return true;
        }
    }
    return false;
}

void solve(){
    cin >> n >> m;
    graph.resize(n + 1);
    for(int i = 0;i < m;i++){
        int u,v;
        double w;
        cin >> u >> v >> w;
        graph[u].push_back({v,w});
    }
    double l = -1e7;
    double r = 1e7;
    double ans;
    while(r - l >= 1e-10){
        double m = (l + r) / 2;
        if(check(m)){
            r = m;
            ans = m;
        }else{
            l = m;
        }
    }
    cout << fixed << setprecision(8) << ans;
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