#include <bits/stdc++.h>
using namespace std;

const int mxN = 1e5 + 5;

int N, M;
int indreg[mxN];
int num[mxN];
vector<int> g[mxN];

inline void solve() {

	cin >> N >> M;

	for (int i = 0; i < M; i++) {
		int u, v;
		cin >> u >> v;

		g[u].push_back(v);
		indreg[v]++;
	}

	queue<array<int, 3>> q;

	for (int i = 1; i <= N; i++) {
		if (!indreg[i]) {
			q.push({i, 1, -1});
		}
	}

	while (!q.empty()) {
		auto [u, k, p] = q.front();
		q.pop();

		if (num[u] == k) {
			cout << "IMPOSSIBLE";
			return;
		}

		int nk = (k == 1 ? 2 : 1);
		num[u] = nk;

		for (int& v : g[u]) {
			if (v == p) {
				continue;
			}

			q.push({v, nk, u});
		}
	}

	for (int i = 1; i <= N; i++) {
		cout << num[i] << ' ';
	}
}

int main() {

	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	cout << '\n';
	for (int i = 1; i <= N; i++) {
		cout << num[i] << ' ';
	}

	return 0;
}