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

void solve(){
    int n;
    cin >> n;
    vector<int> a (n + 1);
    vector<int> pre (n + 1,0);
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        pre[i] = max(pre[i - 1],a[i]);
    }
    vector<int> suf (n + 1,0);
    for(int i = n;i >= 1;i--){
        suf[n - i + 1] = max(suf[n - i],a[i]);
    }
    for(int i = 1;i <= n;i++){
        cout << max(pre[i],suf[i]) << " ";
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