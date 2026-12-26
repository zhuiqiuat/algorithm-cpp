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
    string s;
    cin >> s;
    int ans = 0;
    int cnt1 = 0;
    int cnt9 = 0;
    for(int i = 0;i < n;i++){
        if(s[i] == '3' || s[i] == '5' || s[i] == '7'){
            ans++;
        }else if(s[i] == '1'){
            cnt1++;
        }else{
            if(cnt1 > 0){
                ans++;
                cnt1--;
            }else{
                cnt9++;
            }
        }
    }
    int rem = min(cnt9 / 2,cnt1);
    ans += rem;
    cnt1 -= rem;
    ans += cnt1 / 2;
    cout << ans;
}

int main(){

    freopen("prime.in", "r", stdin);
    freopen("prime.out", "w", stdout);

    // ios::sync_with_stdio(0);
    // cin.tie(0);
    // cout.tie(0);

    int t = 1;
    // cin >> t;

    while(t--){
        solve();
    }

    fclose(stdin);
    fclose(stdout);

    return 0;
}