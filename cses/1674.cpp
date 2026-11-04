#include <bits/stdc++.h>
using namespace std;

const int mxN = 2e5 + 5;

int N;
vector<int> G[mxN];
int ans[mxN];

void dfs(int u, int pa) {

	ans[u] += G[u].size();

	for (const auto& v : G[u]) {
		if (v == pa) {
			continue;
		}

		dfs(v, u);

		ans[u] += ans[v];
	}
}

inline void solve(void) {
	cin >> N;

	for (int i = 2; i <= N; i++) {
		int x;
		cin >> x;

		G[x].push_back(i);
	}

	dfs(1, -1);

	for (int i = 1; i <= N; i++) {
		cout << ans[i] << ' ';
	}
}

int main() {
	ios::sync_with_stdio(0); 		
	cin.tie(0);

	solve();
	
	return 0;
}