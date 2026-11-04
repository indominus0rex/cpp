#include <bits/stdc++.h>
using namespace std;

int main () {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n;
	cin >> n;
	vector<vector<array<int64_t, 2>>> g(n + 1);

	for (int i = 1; i <= n - 1; i++) {
		int64_t u, v, d;
		cin >> u >> v >> d;
		g[u].push_back({v, d});
		g[v].push_back({u, d});
	}

	priority_queue<array<int64_t, 2>, vector<array<int64_t, 2>>, greater<array<int64_t, 2>>> pq;
	pq.push({0, 1});
	vector<int64_t> dist(n + 1, 1e18);
	vector<bool> vis(n + 1, false);
	dist[1] = 0;
	vector<int> ends;
	int64_t mx = 0;

	while (!pq.empty()) {
		auto [s, u] = pq.top();
		pq.pop();
		int cnt = 0;

		if (vis[u])
			continue;
		vis[u] = true;

		for (auto [v, d] : g[u]) {
			if (!vis[v] && s + d < dist[v]) {
				dist[v] = s + d;
				pq.push({s + d, v});
			}
		}

		if ((int) g[u].size() == 1) {
			mx = max(mx, s);
			ends.push_back(u);
		}
	}

	int64_t ans = 0;

	for (int u : ends)  {
		// cout << u << '\n';
		// cout << dist[u] << '\n';
		ans += mx - dist[u];
	}

	cout << ans << '\n';

	return 0;
}