#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n;
	int m;
	cin >> n >> m;
	vector<int> pa(n + 1);
	for (int i = 0; i <= n; i++) {
		pa[i] = i;
	}
	auto FIND = [&](int x, auto&& FIND) -> int {
		if (pa[x] == x) {
			return x;
		}

		return pa[x] = FIND(pa[x], FIND);
	};
	auto UNION = [&](int a, int b) -> void {
		a = FIND(a, FIND);
		b = FIND(b, FIND);

		if (a != b) {
			pa[b] = a;
		}
	};
	vector<vector<int>> g(n + 1);
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		UNION(a, b);
		g[a].push_back(b);
		g[b].push_back(a);
	}	
	queue<pair<int, int>> q;
	set<int> seen;
	vector<bool> vis(n + 1, false);
	vector<bool> ans(n + 1, false);
	for (int i = 1; i <= n; i++) {
		int ii = FIND(i, FIND);
		if (seen.find(ii) == seen.end()) {
			q.push({ii, -1});
			vis[ii] = true;
		}
		seen.insert(ii);
	}
	while (!q.empty()) {
		auto [u, p] = q.front();
		q.pop();

		for (int& v : g[u]) {
			if (v == p) {
				continue;
			}
			if (!vis[v]) {
				vis[v] = true;
				ans[v] = ans[u] ^ 1;
				q.push({v, u});
			}
			else {
				if (ans[u] == ans[v]) {
					cout << "IMPOSSIBLE" << '\n';
					return 0;
				}
			}
		}
	}
	for (int i = 1; i <= n; i++) {
		cout << int(ans[i]) + 1 << ' ';
	}
	cout << '\n';

	return 0;
}