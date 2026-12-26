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
    int n,x,s;
    cin >> n >> x >> s;
    string str;
    cin >> str;
    ll emp = 0;
    int cnt = 0;
    int ans = 0;
    for(auto& c : str){
        if(c == 'I'){
            if(x > 0){
                x--;
                emp += s - 1;
                ans++;
            }
        }else if(c == 'E'){
            if(emp > 0){
                emp--;
                ans++;
            }else if(cnt > 0 && x > 0){
                cnt--;
                x--;
                emp += s - 1;
                ans++;
            }
        }else{
            if(emp > 0){
                emp--;
                cnt++;
                ans++;
            }else if(x > 0){
                x--;
                emp += s - 1;
                ans++;
            }
        }
    }
    cout << ans << "\n";
}

int main(){

    // freopen("1.in", "r", stdin);
    // freopen("1.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t = 1;
    cin >> t;

    while(t--){
        solve();
    }

    // fclose(stdin);
    // fclose(stdout);

    return 0;
}