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

const int N = 5e5 + 1;

int cnt[N] = {0};

vector<vector<int>> trie (N,vector<int> (26,-1));
vector<int> idx (N,-1);
int p = 0;

void insert(string& s,int id){
    int now = 0;
    for(int i = 0;i < s.size();i++){
        if(trie[now][s[i] - 'a'] == -1){
            trie[now][s[i] - 'a'] = ++p;
        }
        now = trie[now][s[i] - 'a'];
    }
    idx[now] = id;
}

int query(string& s){
    int now = 0;
    int ans = 0;
    for(int i = 0;i < s.size();i++){
        if(trie[now][s[i] - 'a'] == -1){
            trie[now][s[i] - 'a'] = ++p;
        }
        now = trie[now][s[i] - 'a'];
        if(cnt[idx[now]]){
            ans = idx[now];
        }
    }
    return ans;
}

void solve(){
    int n,m;
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        string s;
        cin >> s;
        insert(s,i);
        cin >> cnt[i];
    }
    while(m--){
        string s;
        cin >> s;
        int ans = query(s);
        if(ans){
            cnt[ans]--;
        }
        cout << ans << "\n";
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