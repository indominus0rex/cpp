#include <bits/stdc++.h>

using namespace std;

int n, k, u;
map<int, pair<int, int>> mp[10005];

inline void solve() {
	cin >> u >> k >> n;
	
	for (int i = 0; i < n; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		mp[c] = {a, b};
	}


	// for (auto [a, b, c] : V)
	// 	cout << a << ' ' << b << ' ' << c << '\n';

	
}	

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}