#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, m;
	cin >> n >> m;
	vector<array<int, 3>> v(m);
	vector<vector<int>> g(n + 1), rg(n + 1);
	for (auto& [a, b, c] : v) {
		cin >> a >> b >> c;
		g[a].push_back(b);
		rg[b].push_back(a);
	}
	queue<int> q;
	q.push(n);
	vector<bool> good(n + 1, false);
	while (!q.empty()) {
		int u = q.front();
		q.pop();
		for (int v : rg[u]) {
			if (!good[v]) {
				good[v] = true;
				q.push(v);
			}
		}
	}
	vector<long long> dis(n + 1, -1e18);
	dis[1] = 0;
	for (int i = 1; i < n; i++) {
		for (auto& [u, v, w] : v) {
			if (dis[u] == -1e18) {
				continue;
			}
			if (dis[u] + w > dis[v]) {
				dis[v] = dis[u] + w;
			}
		}
	}
	for (auto& [u, v, w] : v) {
		if (dis[u] == -1e18) {
			continue;
		}
		if (dis[u] + w > dis[v] && good[v]) {
			cout << -1 << '\n';
			return 0;
		}
	}
	cout << dis[n] << '\n';
	

	return 0;
}