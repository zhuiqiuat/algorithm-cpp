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
    int n;
    cin >> n;
    vector<int> a (n + 1);
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    int r = 1;
    ll ans = 0;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
    for(int l = 1;l <= n;l++){
        while(pq.size() && pq.top().second <= l){
            pq.pop();
        }
        while(r + 1 <= n && (pq.empty() || pq.top().first >= r + 1)){
            if(r + 2 - a[r + 1] > l){
                pq.push({a[r + 1] + r,r + 2 - a[r + 1]});
            }
            r++;
        }
        ans += r - l + 1;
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