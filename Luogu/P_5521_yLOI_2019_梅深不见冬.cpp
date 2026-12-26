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
const int N = 1e5 + 5;

vector<vector<int>> tr (N);
vector<int> ans (N,0);
vector<int> a (N);

void dfs(int now){
    int ok = 0;
    int nans = 0;
    vector<pair<int,int>> tmp;
    for(auto& to : tr[now]){
        dfs(to);
        tmp.push_back({ans[to] - a[to],to});
    }
    sort(all(tmp),greater<pair<int,int>> ());
    for(auto& [hs,to] : tmp){
        if(ok < ans[to]){
            int add = ans[to] - ok;
            nans += add;
            ok += add;
        }
        ok -= a[to];
    }
    if(ok < a[now]){
        nans += a[now] - ok;
    }
    ans[now] = nans;
}

void solve(){
    int n;
    cin >> n;
    for(int i = 2;i <= n;i++){
        int x;
        cin >> x;
        tr[x].push_back(i);
    }
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    dfs(1);
    for(int i = 1;i <= n;i++){
        cout << ans[i] << " ";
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