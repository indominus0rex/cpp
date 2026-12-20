#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n;
	cin >> n;
	vector<vector<int>> g(n + 1);
	for (int i = 0; i < n - 1; i++) {
		int u, v;
		cin >> u >> v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	vector<int> sz(n + 1, 1);
	auto dfs2 = [&](int u, int pa, auto&& dfs2) -> void {
		for (int& v : g[u]) {
			if (v == pa) {
				continue;
			}	
			dfs2(v, u, dfs2);
			sz[u] += sz[v];
		}
	};
	vector<long long> dp(n + 1, 0);
	auto dfs3 = [&](int u, int pa, auto&& dfs3) -> void {
		for (int& v : g[u]) {
			if (v == pa) {
				continue;
			}	
			dfs3(v, u, dfs3);
			dp[u] += dp[v] + sz[v];
		}
	};
	auto dfs4 = [&](int u, int pa, auto&& dfs4) -> void {
		for (int& v : g[u]) {
			if (v == pa) {
				continue;
			}	
			dp[v] = dp[u] + n - 2 * sz[v];
			dfs4(v, u, dfs4);
		}
	};
	dfs2(1, -1, dfs2);
	dfs3(1, -1, dfs3);
	dfs4(1, -1, dfs4);
	for (int i = 1; i <= n; i++) {
		cout << dp[i] << ' ';
	}

	return 0;
}