#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, m;
	cin >> n >> m;
	vector<vector<int>> g(n + 1);
	for (int i = 2; i <= n; i++) {
		int x;
		cin >> x;
		g[i].push_back(x);
		g[x].push_back(i);
	}
	while (m--) {
		int x, k;
		cin >> x >> k;
	}
	
	return 0;
}