#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, m;
	cin >> n >> m;
	vector<vector<pair<int, int>>> g(n + 1);
	for (int i = 0; i < m; i++) {
		int u, v, w;
		cin >> u >> v >> w;
		g[u].push_back({v, w});
	}
	vector<int> ans;
	queue<array<int, 2>> q;
	q.push({0, 1});
	while (!q.empty()) {
		auto [d, u] = q.front();
		q.pop();
		if (u == n) {
			ans.push_back(d);
			continue;
		}
		for (auto& [v, w] : g[u]) {
			q.push({d + w, v});
		} 
	}
	int k;
	cin >> k;
	sort(ans.begin(), ans.end());
	for (int i = 0; i < k; i++) {
		cout << ans[i] << ' ';
	}
	
	return 0;
}