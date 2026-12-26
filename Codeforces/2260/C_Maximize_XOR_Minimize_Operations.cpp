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

void solve(){
    int x,y;
    cin >> x >> y;
    if(x == 0 || y == 0 || (x ^ y) == x + y){
        cout << x + y << " 0\n";
    }else{
        int sum = x + y;
        int cnt = 0;
        vector<int> bitx (30,0);
        vector<int> bity (30,0);
        int yok = 0;
        for(int i = 0;i < 30;i++){
            bitx[i] = (x >> i) & 1;
        }
        for(int i = 0;i < 30;i++){
            bity[i] = (y >> i) & 1;
        }
        for(int i = 30;i >= 0;i--){
            if((sum >> i) & 1){
                if(bitx[i] + bity[i] == 0){
                    cnt = (1 << i) - (y - yok);
                    break;
                }else{
                    if(bity[i]){
                        yok += 1 << i;   
                    }
                }
            }
        }
        cout << sum << " " << cnt << "\n";
    }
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