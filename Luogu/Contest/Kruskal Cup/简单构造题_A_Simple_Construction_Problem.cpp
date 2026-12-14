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

unordered_set<int> peft;

void solve(){
    int n;
    cin >> n;
    vector<int> a (n);
    for(int i = 0;i < n;i++){
        a[i] = i + 1;
    }
    for(int i = 0;i + 1 < n;i++){
        if(peft.find(a[i] + a[i + 1]) != peft.end()){
            swap(a[i],a[i - 1]);
        }
    }
    for(int i = 0;i < n;i++){
        cout << a[i] << " \n"[i == n - 1];
    }
}

int main(){

    // freopen("1.in", "r", stdin);
    // freopen("1.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    for(int i = 1;i <= 10000;i++){
        peft.insert(i * i);
    }

    int t = 1;
    cin >> t;

    while(t--){
        solve();
    }

    // fclose(stdin);
    // fclose(stdout);

    return 0;
}