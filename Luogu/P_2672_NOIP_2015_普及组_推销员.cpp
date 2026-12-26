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
using namespace std;

#define fr first
#define sc second
#define sz(x) (x).size()
#define all(a) (a).begin(),(a).end()
#define srt(a) sort(all(a));
#define MX(a) *max_element(all(a));
#define MN(a) *min_element(all(a));
#define lf p << 1
#define rg (p << 1) | 1

using ll = long long;
using ull = unsigned long long;
using lll = __int128;
using ulll = unsigned __int128;

const int inf = 1e9;
const ll linf = 1e18;
const long long MOD = 1e9 + 7;
const int N = 1e5 + 1;

struct Node {
    int l,r;
    int loc1 = -1;
    int loc2 = -1;
    ll mx1 = 0; // 没加距离
    ll mx2 = 0;
    int loc3 = -1;
} tr [N << 2];

int dist[N] = {0};
int val[N] = {0};
int r = 0;

void pushup(Node& now,Node& lft,Node& rgt){
    if(lft.mx1 >= rgt.mx1){
        now.loc1 = lft.loc1;
        now.mx1 = lft.mx1;
    }else{
        now.loc1 = rgt.loc1;
        now.mx1 = rgt.mx1;
    }
    if(lft.mx2 >= rgt.mx2){
        now.loc2 = lft.loc2;
        now.mx2 = lft.mx2;
    }else{
        now.loc2 = rgt.loc2;
        now.mx2 = rgt.mx2;
    }
}

void build(int p,int l,int r){
    tr[p].l = l;
    tr[p].r = r;
    if(l == r){
        tr[p].loc1 = tr[p].loc2 = l;
        tr[p].mx1 = val[l];
        tr[p].mx2 = val[l] + (dist[l] << 1);
        tr[p].loc3 = dist[l];
        return;
    }
    int m = (l + r) / 2;
    build(lf,l,m);
    build(rg,m + 1,r);
    pushup(tr[p],tr[lf],tr[rg]);
}

void update(int p,int i){
    if(tr[p].l >= i && tr[p].r <= i){
        tr[p].mx1 = -1e18;
        tr[p].mx2 = -1e18;
        return;
    }
    int m = (tr[p].l + tr[p].r) / 2;
    if(i <= m){
        update(lf,i);
    }else{
        update(rg,i);
    }
    pushup(tr[p],tr[lf],tr[rg]);
}

Node query(int p,int l,int r){
    if(tr[p].l >= l && tr[p].r <= r){
        return tr[p];
    }
    int m = (tr[p].l + tr[p].r) / 2;
    if(r <= m){
        return query(lf,l,r);
    }else if (l > m){
        return query(rg,l,r);
    }else{
        Node lft = query(lf,l,r);
        Node rgt = query(rg,l,r);
        Node now;
        pushup(now,lft,rgt);
        return now;
    }
    return {};
}

void solve(){
    int n;
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> dist[i];
    }
    for(int i = 1;i <= n;i++){
        cin >> val[i];
    }
    build(1,1,n);
    int now = 0;
    ll ans = 0;
    for(int i = 1;i <= n;i++){
        ll mx = -1;
        int loc = -1;
        if(now - 1 >= 1){
            Node q1 = query(1,1,now - 1);
            if(q1.mx1 > mx){
                mx = q1.mx1;
                loc = q1.loc1;
            }
        }
        if(now + 1 <= n){
            Node q2 = query(1,now + 1,n);
            if((q2.mx2 - (dist[now] << 1)) > mx){
                mx = q2.mx2 - (dist[now] << 1);
                loc = q2.loc2;
            }
        }
        if(mx > 0){
            now = max(now,loc);
            ans += mx;
            update(1,loc);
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