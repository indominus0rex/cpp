#include <bits/stdc++.h>
using namespace std;

const int mxN = 2e5 + 5;

vector<int> G[mxN];
int N;
int indeg[mxN];
int cnt;
bool taken[mxN];

void dfs(const int& u, const int& pa) {

	for (const auto& v : G[u]) {
		if (v == pa) {
			continue;
		}

		dfs(v, u);
	}

	if (!taken[u] && !taken[pa] && pa != -1) {
		cnt++;
		taken[u] = 1;
		taken[pa] = 1;
	}
}

inline void solve(void) {
	cin >> N;

	for (int i = 0; i < N - 1; i++) {
		int u, v;
		cin >> u >> v;

		indeg[v]++;
		G[u].push_back(v);
		G[v].push_back(u);
	}


	dfs(1, -1);

	cout << cnt;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}