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

void solve(){
    int n,k,p;
    cin >> n >> k >> p;
    vector<int> cnt (k,0);
    vector<pair<int,int>> a (n);
    for(auto& [x,y] : a){
        cin >> x >> y;
        cnt[x]++;
    }
    int m = 0;
    ll ans = 0;
    for(int i = 0;i < n;i++){
        while(m < i|| (m < n && a[m].second > p)){
            cnt[a[m].first]--;
            m++;
        }
        if(m == i){
            cnt[a[i].first]--;
            m++;
        }
        ans += cnt[a[i].first];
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