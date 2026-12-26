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

void print(lll x){
    string s = "";
    while(x){
        s += '0' + x % 10;
        x /= 10;
    }
    if(s.empty()){
        s = "0";
    }
    reverse(all(s));
    cout << s << "\n";
}

lll stolll(string s){
    lll ans = 0;
    for(auto& c : s){
        ans *= 10;
        ans += c - '0';
    }
    return ans;
}

bool ck(string s1,string s2){
    lll x = stolll(s1);
    lll y = stolll(s2);
    return x <= y;
}

lll uabs(string s1,string s2){
    lll x = stolll(s1);
    lll y = stolll(s2);
    return x >= y ? x - y : y - x;
}

lll min2(lll x,lll y){
    return (x < y) ? x : y;
}

void solve(){
    string x;
    cin >> x;
    int n;
    cin >> n;
    vector<int> a (n);
    for(auto& x : a){
        cin >> x;
    }
    string l (x.size(),'0' + a.front());
    if(ck(l,x)){
        for(int i = 0;i < l.size();i++){
            for(int j = 1;j < n;j++){
                string tmp = l;
                tmp[i] = a[j] + '0';
                if(ck(tmp,x)){
                    l = tmp;
                }
            }
        }
    }else if(l.size() > 1){
        l = string (x.size() - 1,'0' + a.back());
    }
    string r (x.size(),'0' + a.back());
    if(ck(x,r)){
        for(int i = 0;i < r.size();i++){
            for(int j = n - 2;j >= 0;j--){
                string tmp = r;
                tmp[i] = a[j] + '0';
                if(ck(x,tmp)){
                    r = tmp;
                }
            }
        }
    }else{
        if(a.front() != 0){
            r = string (x.size() + 1,'0' + a.front());
        }else{
            if(n > 1){
                r = string (x.size() + 1,'0' + a[1]);
                for(int i = 0;i < r.size();i++){
                    for(int j = n - 2;j >= 0;j--){
                        string tmp = r;
                        tmp[i] = a[j] + '0';
                        if(ck(x,tmp)){
                            r = tmp;
                        }
                    }
                }
            }
        }
    }
    print(min2(uabs(x,l),uabs(x,r)));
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