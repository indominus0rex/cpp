#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, m;
	cin >> n >> m;
	vector<vector<int>> g(n + 1);
	for (int i = 0; i < m; i++) {
		int u, v;
		cin >> u >> v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	bool ok = false;
	vector<int> pa(n + 1);
	vector<bool> vis(n + 1, false);
	auto solve = [&](int i) -> void {
		queue<pair<int, int>> q;
		q.push({i, -1});
		vis[i] = true;
		pa[i] = -1;
		while (!q.empty()) {
			auto [u, p] = q.front();
			q.pop();	
			for (int& v : g[u]) {
				if (v == p) {
					continue;
				}
				if (!vis[v]) {
					vis[v] = true;
					pa[v] = u;
					q.push({v, u});
				}
				else if (v != pa[u]) {
					vector<int> path;
					set<int> ancestor;
					int x = u;
					while (x != -1) {
						ancestor.insert(x);
						x = pa[x];
					}
					int lca = v;
					while (!ancestor.count(lca)) {
						lca = pa[lca];
					}
					x = u;
					while (x != lca) {
						path.push_back(x);
						x = pa[x];
					}
					path.push_back(lca);
					x = v;		
					vector<int> temp;
					while (x != lca) {
						temp.push_back(x);
						x = pa[x];
					}
					reverse(temp.begin(), temp.end());
					for (int& y : temp) {
						path.push_back(y);
					}
					if ((int)path.size() + 1 > 3) {
						cout << (int)path.size() + 1 << '\n';
						for (int& x : path) {
							cout << x << ' '; 
						}
						cout << u << ' ';
						cout << '\n';
						ok = true;
						return;
					}
				}
			}
		}
	};
	for (int i = 1; i <= n && !ok; i++) {
		if (!vis[i]) {
			solve(i);
		}
	}	
	if (!ok) {
		cout << "IMPOSSIBLE" << '\n';
	}

	return 0;
}