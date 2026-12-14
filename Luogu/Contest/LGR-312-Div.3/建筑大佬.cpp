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
#include <cassert>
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

const int MAX = 1e6 + 1;

tuple<int,int,int> a [MAX];
unordered_map<int,unordered_map<int,int>> mp [MAX];
vector<int> fa[MAX];
vector<int> fb[MAX];
vector<int> fc[MAX];
int cnt[MAX << 1];
tuple<int,int,int> b[MAX << 1];

lll read(){
    int c = getchar();
    while(c != EOF && c != '-' && !(c >= '0' && c <= '9')){
        c = getchar();
    }
    lll ans = 0;
    int f = 1;
    if(c == '-'){
        f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        ans *= 10;
        ans += c - '0';
        c = getchar();
    }
    return ans * f;
}
    
char s[50];
char t[45];

inline void write(lll x, char end = '\n') {
    int n = 0;

    if (x < 0) {
        s[n++] = '-';
    }

    ulll y =
        x < 0 ? 0 - (ulll)x
              : (ulll)x;

    int len = 0;

    do {
        t[len++] = char('0' + y % 10);
        y /= 10;
    } while (y);

    while (len) s[n++] = t[--len];
    s[n++] = end;

    fwrite(s, 1, n, stdout);
}

void solve(){
    int n,m;
    n = read();
    m = read();
    for(int i = 0;i < n;i++){
        auto& [x,y,z] = a[i];
        x = read();
    }
    for(int i = 0;i < n;i++){
        auto& [x,y,z] = a[i];
        y = read();
    }
    for(int i = 0;i < n;i++){
        auto& [x,y,z] = a[i];
        z = read();
    }
    int idx = 1;
    ll suma = 0;
    ll sumb = 0;
    ll sumc = 0;
    for(int i = 0;i < n;i++){
        auto& t = a[i];
        auto& [x,y,z] = t;
        if(mp[x][y][z] == 0){
            b[idx] = t;
            mp[x][y][z] = idx;
            cnt[idx] = 1;
            fa[x].push_back(idx);
            fb[y].push_back(idx);
            fc[z].push_back(idx++);
        }else{
            cnt[mp[x][y][z]]++;
        }
        suma += x;
        sumb += y;
        sumc += z;
    }
    for(int i = 0;i < m;i++){
        int o,x,y,z;
        o = read();
        x = read();
        y = read();
        z = read();
        if(o == 1){
            int fat = mp[x][y][z];
            if(fat == 0){
                b[idx] = {x,y,z};
                mp[x][y][z] = idx;
                fat = idx;
                cnt[idx] = 0;
                fb[y].push_back(idx);
                fc[z].push_back(idx);
                idx++;
            }else{
                fb[y].push_back(fat);
                fc[z].push_back(fat);
            }
            for(auto& i2 : fa[x]){
                auto& [x2,y2,z2] = b[i2];
                if(cnt[i2] == 0){
                    continue;
                }
                if(x2 == x && y2 == y && z2 == z){
                    continue;
                }
                sumb -= 1LL * cnt[i2] * (y2 - y);
                sumc -= 1LL * cnt[i2] * (z2 - z);
                cnt[fat] += cnt[i2];
                cnt[i2] = 0;
            }
            fa[x].clear();
            fa[x].push_back(fat);
        }else if(o == 2){
            int fat = mp[y][x][z];
            if(fat == 0){
                b[idx] = {y,x,z};
                fat = idx;
                mp[y][x][z] = idx;
                cnt[idx] = 0;
                fa[y].push_back(idx);
                fc[z].push_back(idx);
                idx++;
            }else{
                fa[y].push_back(fat);
                fc[z].push_back(fat);
            }
            for(auto& i2 : fb[x]){
                auto& [x2,y2,z2] = b[i2];
                if(cnt[i2] == 0){
                    continue;
                }
                if(x2 == y && y2 == x && z2 == z){
                    continue;
                }
                suma -= 1LL * cnt[i2] * (x2 - y);
                sumc -= 1LL * cnt[i2] * (z2 - z);
                cnt[fat] += cnt[i2];
                cnt[i2] = 0;
            }
            fb[x].clear();
            fb[x].push_back(fat);
        }else if(o == 3){
            int fat = mp[y][z][x];
            if(fat == 0){
                b[idx] = {y,z,x};
                fat = idx;
                mp[y][z][x] = idx;
                cnt[idx] = 0;
                fa[y].push_back(idx);
                fb[z].push_back(idx);
                idx++;
            }else{
                fa[y].push_back(fat);
                fb[z].push_back(fat);
            }
            for(auto& i2 : fc[x]){
                auto& [x2,y2,z2] = b[i2];
                if(cnt[i2] == 0){
                    continue;
                }
                if(x2 == y && y2 == z && z2 == x){
                    continue;
                }
                suma -= 1LL * cnt[i2] * (x2 - y);
                sumb -= 1LL * cnt[i2] * (y2 - z);
                cnt[fat] += cnt[i2];
                cnt[i2] = 0;
            }
            fc[x].clear();
            fc[x].push_back(fat);
        }
        write(suma,' ');
        write(sumb,' ');
        write(sumc,'\n');
    }
}

int main(){

    // freopen("1.in", "r", stdin);
    // freopen("1.out", "w", stdout);

    // ios::sync_with_stdio(0);
    // cin.tie(0);
    // cout.tie(0);

    int t = 1;
    // cin >> t;

    while(t--){
        solve();
    }

    // fclose(stdin);
    // fclose(stdout);

    return 0;
}