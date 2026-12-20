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
    vector<int> a (n + 1);
    map<int,int> cnt;
    set<int> ck;
    for(int i = 0;i <= n;i++){
        ck.insert(i);
    }
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        if(ck.find(a[i]) != ck.end()){
            ck.erase(a[i]);
        }
        cnt[a[i]]++;
    }
    while(q--){
        int i,x;
        cin >> i >> x;
        cnt[a[i]]--;
        if(cnt[a[i]] == 0){
            ck.insert(a[i]);
        }
        a[i] = x;
        cnt[x]++;
        if(ck.find(x) != ck.end()){
            ck.erase(x);
        }
        cout << *ck.begin() << "\n";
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