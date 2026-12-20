#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	//find farthest node
	int n;
	cin >> n;
	vector<vector<int>> g(n + 1);
	for (int i = 0; i < n - 1; i++) {
		int u, v;
		cin >> u >> v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	vector<int> depth1(n + 1, 0);
	auto dfs = [&](int u, int pa, vector<int>& depth, auto&& dfs) -> void {
		for (int& v : g[u]) {
			if (v == pa) {
				continue;
			}		
			depth[v] = depth[u] + 1;
			dfs(v, u, depth, dfs);
 		}
	};
	dfs(1, -1, depth1, dfs);
	int st = -1;
	int mx = 0;
	for (int i = 1; i <= n; i++) {
		if (depth1[i] > mx) {
			mx = depth1[i];
			st = i;
		}
	}
	depth1.assign(n + 1, 0);
	dfs(st, -1, depth1, dfs);
	mx = 0;
	int en = -1;
	for (int i = 1; i <= n; i++) {
		if (depth1[i] > mx) {
			mx = depth1[i];
			en = i;
		}
	}
	vector<int> depth2(n + 1, 0);
	dfs(en, -1, depth2, dfs);
	for (int i = 1; i <= n; i++) {
		cout << max(depth1[i], depth2[i]) << " ";
	}

	return 0;
}