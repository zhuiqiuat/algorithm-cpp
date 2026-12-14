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
    int n,q;
    cin >> n >> q;
    vector<ll> st (n);
    vector<ll> ed (n);
    for(int i = 0;i < n;i++){
        ll l,x;
        cin >> l >> x;
        st[i] = l;
        ed[i] = l + x;
    }
    sort(all(st));
    sort(all(ed));
    while(q--){
        ll l,x;
        cin >> l >> x;
        ll r = l + x;
        int cnt1 = ed.end() - upper_bound(all(ed),l);
        int cnt2 = st.end() - lower_bound(all(st),r);
        cout << cnt1 - cnt2 << "\n";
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