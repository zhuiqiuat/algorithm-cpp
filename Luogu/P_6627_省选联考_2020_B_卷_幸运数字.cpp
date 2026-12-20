#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> lsh;

struct cond{
	int l,r;
	int o;
	int w;
};

void solve(){
	int n;
	cin >> n;
	vector<cond> conds;
	for(int i = 0;i < n;i++){
		int o;
		cin >> o;
		if(o == 1){
			int l,r,w;
			cin >> l >> r >> w;
			lsh.push_back(l);
			lsh.push_back(r);
			lsh.push_back(l - 1);
			lsh.push_back(r - 1);
			lsh.push_back(l + 1);
			lsh.push_back(r + 1);
			conds.push_back({l,r,o,w});
		}else if(o == 2){
			int x,w;
			cin >> x >> w;
			lsh.push_back(x);
			lsh.push_back(x - 1);
			lsh.push_back(x + 1);
			conds.push_back({x,x,o,w});
		}else{
			int x,w;
			cin >> x >> w;
			lsh.push_back(x);
			lsh.push_back(x - 1);
			lsh.push_back(x + 1);
			conds.push_back({x,x,o,w});
		}
	}
	lsh.push_back(-1e9);
	lsh.push_back(1e9);
	lsh.push_back(0);
	sort(lsh.begin(),lsh.end());
	lsh.erase(unique(lsh.begin(),lsh.end()),lsh.end());	
	vector<int> cf (lsh.size() + 1,0);
	vector<int> cf2 (lsh.size() + 1,0);
	for(int i = 0;i < n;i++){
		int o = conds[i].o;
		int l = conds[i].l;
		int r = conds[i].r;
		int w = conds[i].w;
		if(o == 1){
			int ind1 = lower_bound(lsh.begin(),lsh.end(),l) - lsh.begin();
			int ind2 = lower_bound(lsh.begin(),lsh.end(),r) - lsh.begin();
			cf[ind1] ^= w;
			cf[ind2 + 1] ^= w;
		}else if(o == 2){
			int ind1 = lower_bound(lsh.begin(),lsh.end(),l) - lsh.begin();
			int ind2 = lower_bound(lsh.begin(),lsh.end(),r) - lsh.begin();
			cf[ind1] ^= w;
			cf[ind2 + 1] ^= w;
		}else{
			int ind1 = lower_bound(lsh.begin(),lsh.end(),l) - lsh.begin();
			cf[0] ^= w;
			cf2[ind1] ^= w;
		}
	}
	int n2 = lsh.size();
	for(int i = 1;i < n2;i++){
		cf[i] ^= cf[i - 1];
	}
	int mx = -1;
	int ind = -1e9 - 50;
	for(int i = 0;i < n2;i++){
		int now = cf[i] ^ cf2[i];
		if(now > mx){
			mx = now;
			ind = i;
		}else if(now == mx){
			if(abs(lsh[ind]) >= abs(lsh[i])){
				ind = i;
			}
		}
	}
	cout << mx << " " << lsh[ind];
}

int main(){
	int t = 1;
	while(t--){
		solve();
	}
	return 0;
}