#include <bits/stdc++.h>

using namespace std;

const int mxN = 1e5 + 5;

bool is_nb[mxN];
vector<array<int, 2>> g[mxN];

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, q;
	cin >> n >> q;

	for (int i = 0; i < n; i++) {
		bool x;
		cin >> x;
		is_nb[i] = x;
	}

	for (int i = 0; i < n - 1; i++) {
		int u, v, w;
		cin >> u >> v >> w;
		g[u].push_back({v, w});
		g[v].push_back({u, w});
	}

	while (q--) {
		int x;
		cin >> x;
		
		queue<array<int, 3>> q;
		q.push({0, x, -1});

		int res = 0;

		while (!q.empty()) {
			auto [s, u, p] = q.front();
			q.pop();

			if (is_nb[u]) {
				res = max(res, s);
				continue;
			}

			for (auto [v, w] : g[u]) {
				if (v == p)
					continue;

				q.push({s + w, v, u});
			}
		}

		cout << res << '\n';
	}

	return 0;
}