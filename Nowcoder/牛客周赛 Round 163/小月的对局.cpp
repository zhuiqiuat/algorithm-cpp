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
    vector<int> a (n);
    vector<int> b (n);
    for(auto& x : a){
        cin >> x;
    }
    for(auto& x : b){
        cin >> x;
    }
    vector<int> c;
    for(int i = 0;i < n;i++){
        c.push_back(i);
    }
    bool ok = true;
    do{
        int cnt = 0;
        for(int i = 0;i < n;i++){
            if(gcd(b[i],a[c[i]]) == 1){
                cnt++;
            }
        }
        if(cnt == n){
            ok = false;
            break;
        }
    }while(next_permutation(all(c)));
    cout << (ok ? "Alice" : "Bob");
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