#include <bits/stdc++.h>

using namespace std;

long long n, m, q, adj[505][505];

inline void solve() {
	cin >> n >> m >> q;

	for (int i = 1; i < 505; i++)
		for (int j = 1; j < 505; j++) 
			if(i != j)
				adj[i][j] = 1e18;

	for (int i = 0; i < m; i++) {
		long long u, v, w;
		cin >> u >> v >> w;
		adj[u][v] = min(adj[u][v], w);
		adj[v][u] = min(adj[v][u], w);
	}	

	for (int k = 1; k <= n; k++) {
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= n; j++) {
				if(i == j)
					continue;
				adj[i][j] = min(adj[i][j], adj[i][k] + adj[k][j]);
			}
		}
	}

	while(q--) {
		int u, v;
		cin >> u >> v;
		cout << (adj[u][v] != 1e18 ? adj[u][v] : -1) << '\n';
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}