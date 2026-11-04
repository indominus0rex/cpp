#include <bits/stdc++.h>

using namespace std;


const int mxN = 2e5 + 5;

int N;
int depth[mxN];
vector<int> G[mxN];

void dfs(const int& u, const int& pa) {
	for (const auto& v : G[u]) {
		if (v == pa) {
			continue;
		}

		depth[v] = depth[u] + 1;

		dfs(v, u);
	}	
}

inline void solve(void) {
	
	cin >> N;

	for (int i = 0; i < N - 1; i++) {
		int u, v;
		cin >> u >> v;

		G[u].push_back(v);
		G[v].push_back(u);
	}

	dfs(1, -1);

	int st = 1;
	int mx = 0;

	for (int i = 1; i <= N; i++) {
		if (depth[i] > mx) {
			mx = depth[i];
			st = i;
		}
	}

	memset(depth, 0, sizeof(depth));

	dfs(st, -1);

	mx = 0;

	for (int i = 1; i <= N; i++) {
		mx = max(mx, depth[i]);
	}

	cout << mx << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}