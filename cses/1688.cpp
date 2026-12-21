#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, m;
	cin >> n >> m;
	const int LOG = 31;
	vector<vector<int>> up(n + 1, vector<int>(LOG, 0));
	vector<int> depth(n + 1, 0);
	vector<vector<int>> g(n + 1);
	for (int i = 2; i <= n; i++) {
		cin >> up[i][0];
		g[i].push_back(up[i][0]);
		g[up[i][0]].push_back(i);
	}
	for (int i = 1; i < LOG; i++) {
		for (int j = 1; j <= n; j++) {
			up[j][i] = up[up[j][i - 1]][i - 1];
		}
	}
	auto dfs = [&](int u, int pa, auto&& dfs) -> void {
		for (int& v : g[u]) {
			if (v == pa) {
				continue;
			}
			depth[v] = depth[u] + 1;
			dfs(v, u, dfs);
		}
	};
	dfs(1, -1, dfs);
	while (m--) {
		int a, b;
		cin >> a >> b;
		if (depth[a] < depth[b]) {
			swap(a, b);
		}
		int d = depth[a] - depth[b];
		for (int i = 0; i < LOG; i++) {
			if (d & (1 << i)) {
				a = up[a][i];
			}
		}
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		for (int i = LOG - 1; i >= 0; i--) {
			if (up[a][i] != up[b][i]) {
				a = up[a][i];
				b = up[b][i];
			}
		}
		cout << up[a][0] << '\n';
	}

	return 0;
}