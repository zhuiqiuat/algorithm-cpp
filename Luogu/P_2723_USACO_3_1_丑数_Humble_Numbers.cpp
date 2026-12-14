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
    set<ll> st;
    int n,m;
    cin >> n >> m;
    vector<int> a;
    for(int i = 0;i < n;i++){
        int x;
        cin >> x;
        a.push_back(x);
        st.insert(x);
    }
    int cnt = 0;
    while(st.size()){
        ll top = *st.begin();
        st.erase(top);
        cnt++;
        if(cnt == m){
            cout << top;
            return;
        }
        for(auto& x : a){
            st.insert(x * top);
            if(st.size() > m){
                st.erase(*st.rbegin());
            }
        }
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