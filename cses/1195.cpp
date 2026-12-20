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
	vector<vector<long long>> dis(n + 1, vector<long long>(2, 1e18));
	vector<vector<bool>> vis(n + 1, vector<bool>(2, false));
	priority_queue<array<long long, 3>, vector<array<long long, 3>>, greater<array<long long, 3>>> q;
	q.push({0, 1, 0});
	while (!q.empty()) {
		auto [d, u, k] = q.top();
		q.pop();
		if (u == n) {
			cout << d << '\n';
			return 0;
		}
		if (vis[u][k]) {
			continue;
		}
		vis[u][k] = true;
		for (auto& [v, w] : g[u]) {
			//not used
			if (!k) {
				if (!vis[v][1] && d + w / 2 < dis[v][1]) {
					dis[v][1] = d + w / 2;
					q.push({dis[v][1], v, 1});
				}
			}
			if (!vis[v][k] && d + w < dis[v][k]) {
				dis[v][k] = d + w;
				q.push({dis[v][k], v, k});
			}
		}
	}

	return 0;
}