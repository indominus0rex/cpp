#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, m;
	cin >> n >> m;
	vector<array<int, 3>> g(m);
	for (auto& [a, b, c] : g) {
		cin >> a >> b >> c;
	}
	vector<long long> dis(n + 1, 0);
	vector<int> pa(n + 1, -1);
	int y = -1;
	for (int i = 0; i < n; i++) {
		bool update = false;
		for (auto& [u, v, w] : g) {
			if (dis[u] + w < dis[v]) {
				dis[v] = dis[u] + w;
				pa[v] = u;
				y = v;
				update = true;
			}
		}
		if (!update) {
			cout << "NO\n";
			return 0;
		}
	}
	for (int i = 1; i <= n; i++) {
		y = pa[y];
	}
	bool found = false;
	for (auto& [u, v, w] : g) {
		if (dis[u] + w < dis[v]) {
			cout << "YES\n";
			vector<bool> vis(n + 1, false);
			vector<int> path;
			int curr = y;
			path.push_back(curr);
			while (!vis[curr]) {
				vis[curr] = true;
				int ncurr = pa[curr];
				path.push_back(ncurr);
				curr = ncurr;
			}
			reverse(path.begin(), path.end());
			for (auto& x : path) {
				cout << x << ' ';
			}
			return 0;
		}
	}
	cout << "NO\n";


	return 0;
}