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

#define ll long long
#define ull unsigned long long
#define lll __int128_t
#define ulll unsigned __int128_t
#define fr first
#define sc second
#define sz(x) (x).size()
#define all(a) (a).begin(),(a).end()
#define srt(a) sort(all(a));
#define MX(a) *max_element(all(a));
#define MN(a) *min_element(all(a));

const long long MOD = 1e9 + 7;

double x;

bool cmp(pair<double,double> p1,pair<double,double> p2){
    return p1.first - p1.second * x > p2.first - p2.second * x;
}

bool check(double m,int cnt,vector<pair<double,double>> p){
    x = m;
    sort(all(p),cmp);
    double tot = 0;
    for(int i = 0;i < cnt;i++){
        tot += p[i].first - p[i].second * x;
    }
    return tot >= 0;
}

void solve(){
    int n,k;
    while(cin >> n >> k){
        if(n == 0 && k == 0){
            return;
        }
        vector<pair<double,double>> p (n);
        for(int i = 0;i < n;i++){
            cin >> p[i].first;
        }
        for(int i = 0;i < n;i++){
            cin >> p[i].second;
        }
        double l = 0;
        double r = 1;
        double ans = 0;
        while(r - l >= 1e-4){
            double m = (l + r) / 2;
            if(check(m,n - k,p)){
                ans = m;
                l = m;
            }else{
                r = m;
            }
        }
        cout << fixed << setprecision(0) << ans * 100 << "\n";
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