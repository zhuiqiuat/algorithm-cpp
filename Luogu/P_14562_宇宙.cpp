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

void solve(){
    int c,n;
    cin >> c >> n;
    vector<ll> a (n + 1);
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    vector<lll> pre (n + 2);
    vector<pair<int,int>> lst (n + 2,{0,0});
    sort(a.begin() + 1,a.end());
    lll r = 1;
    a.push_back(1e17);
    for(int i = 1;i <= n + 1;i++){
        pre[i] = pre[i - 1] + a[i];
        if(a[i] == a[i - 1]){
            lst[i] = lst[i - 1];
        }else{
            lst[i] = {a[i - 1],i - 1};
        }
    }
    for(lll i = 1;i < n;i++){
        while(r <= n && a[r] * i >= r * (a[r] + 1) - pre[r]){
            r++;
        }
        lll l2 = lst[r].first;
        lll r2 = a[r] - 1;
        ll ans = lst[r].first;
        while(l2 <= r2){
            lll m = (l2 + r2) / 2;
            if(m * i >= lst[r].second * (m + 1) - pre[lst[r].second]){
                l2 = m + 1;
                ans = m;
            }else{
                r2 = m - 1;
            }
        }
        cout << ans << " ";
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