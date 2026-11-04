#include<bits/stdc++.h>
using namespace std;

#define ll long long

int n, k, a[200005], pcnt[200005], scnt[200005];

void solve() {
	cin >> n >> k;
	for(int i = 0; i < n; i++) {
		cin >> a[i];
	}
	vector<int> p, s;
	p.push_back(a[0]);
	pcnt[0] = 1;
	for(int i = 1; i < n; i++) {
		int it = lower_bound(p.begin(), p.end(), a[i]) - p.begin();
		if(it == p.size()) {
			p.push_back(a[i]);
		}
		else {
			p[it] = a[i];
		}
		pcnt[i] = it + 1;
	}
	s.push_back(a[n - 1]);
	scnt[n - 1] = 1;
	for(int i = n - 2; i >= 0; i--) {
		int it = lower_bound(s.begin(), s.end(), a[i]) - s.begin();
		if(it == s.size()) {
			s.push_back(a[i]);
		}
		else {
			s[it] = a[i];
		}
		scnt[i] = it + 1;
	}
	// for(int i = 0; i < n; i++) {
	// 	cout << pcnt[i] << ' ';
	// }		
	// cout << '\n';
	// for(int i = 0; i < n; i++) {
	// 	cout << scnt[i] << ' ';
	// } 
	// cout << '\n';
	while(k--) {
		int x;
		cin >> x;
		cout << min(pcnt[x], scnt[x]) - 1 << '\n';
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}