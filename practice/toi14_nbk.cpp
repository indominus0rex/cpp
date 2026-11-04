#include<bits/stdc++.h>

using namespace std;

#define pb push_back
#define fastio ios::sync_with_stdio(0); cin.tie(0);
#define ll long long

const int dx[8] = {0, 1, 1, 1, 0, -1, -1, -1};
const int dy[8] = {1, 1, 0, -1, -1, -1, 0, 1};

int main() {
	fastio;

	int n, q;
	cin >> n >> q;
	vector<int> p(n);
	for(int i = 0; i < n; i++) {
		int t;
		cin >> t;
		if(i > 0) {
			p[i] = p[i - 1] + t;
		}
		else {
			p[i] = t;
		}
	}
	for(int i = n - 1; i > 0; i--) {
		p[i - 1] = min(p[i - 1], p[i]);
	} 
	// for(auto& x : p) {
	// 	cout << x << ' ';
	// }
	// cout << '\n';
	for(int i = 0; i < q; i++) {
		int t;
		cin >> t;
		auto it1 = upper_bound(p.begin(), p.end(), t) - p.begin();
		cout << it1 << '\n';
	}

	return 0;
}