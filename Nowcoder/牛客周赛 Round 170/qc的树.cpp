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

const int N = 2e5 + 1;

int a[N];
vector<vector<int>> tr (N);
vector<vector<int>> dp (N,vector<int> (2,0));

int ans = 0;

void dfs(int now,int fa){
    vector<pair<int,int>> tmp;
    int cnt = 0;
    for(auto& to : tr[now]){
        if(to == fa){
            continue;
        }
        if(a[to] == a[now]){
            cnt++;
        }else{
            cnt--;
        }
    }
    for(auto& to : tr[now]){
        if(to == fa){
            continue;
        }
        dfs(to,now);
        tmp.push_back({dp[to][1] + (a[to] == a[now] ? -1 : 1),to});
    }
    sort(all(tmp),greater<pair<int,int>> ());
    int cnt2 = 0;
    for(int i = 0;i < 2 && i < tmp.size();i++){
        auto& [x,y] = tmp[i];
        if(x < 0){
            break;
        }
        cnt2 += x;
    }
    int cnt3 = cnt;
    for(int i = 0;i < 1 && i < tmp.size();i++){
        auto& [x,y] = tmp[i];
        if(x < 0){
            break;
        }
        cnt3 += x;
    }
    ans = max(ans,cnt + cnt2 + (fa != -1 ? (a[now] == a[fa] ? 1 : -1) : 0));
    dp[now][1] = cnt3;
}

void solve(){
    int n;
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    int now = 0;
    for(int i = 1;i < n;i++){
        int u,v;
        cin >> u >> v;
        if(a[u] != a[v]){
            now++;
        }
        tr[u].push_back(v);
        tr[v].push_back(u);
    }
    dfs(1,-1);
    cout << now + ans;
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