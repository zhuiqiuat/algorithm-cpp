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

vector<vector<ll>> mul (const vector<vector<ll>>& g1,const vector<vector<ll>>& g2,int n,int m,int k){
    vector<vector<ll>> ans (n,vector<ll> (k));
    for(int i = 0;i < n;i++){
        for(int j = 0;j < k;j++){
            for(int md = 0;md < m;md++){
                ans[i][j] += g1[i][md] * g2[md][j];
                ans[i][j] %= MOD;
            }
        }
    }
    return ans;
}

void solve(){
    int n,m,k;
    cin >> n >> m >> k;
    vector<vector<ll>> g1 (n,vector<ll> (m));
    vector<vector<ll>> g2 (m,vector<ll> (k));
    for(int i = 0;i < n;i++){
        for(int j = 0;j < m;j++){
            cin >> g1[i][j];
        }
    }
    for(int i = 0;i < m;i++){
        for(int j = 0;j < k;j++){
            cin >> g2[i][j];
        }
    }
    vector<vector<ll>> ans = mul(g1,g2,n,m,k);
    for(int i = 0;i < n;i++){
        for(int j = 0;j < k;j++){
            cout << ans[i][j] << " \n"[j == k - 1];
        }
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