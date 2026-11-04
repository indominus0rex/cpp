#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 8e4 + 5;

int N, cnt;
vector<array<ll, 2>> g[mxN];
bool vis[mxN];


int dfs(int u, ll& md) {
	if (vis[u])
		return 0;
	vis[u] = 1;	
	ll sm2 = 0;

	for (const auto &[v, w] : g[u]) {
		if (vis[v])
			continue;
		ll sm = dfs(v, md);
		if (sm + w > md) {
			cnt++;
			sm = 0;
		}
		else {
			sm2 += sm + w;
			if (sm2 > md) {
				cnt++;
				sm2 = 0;
			}
		}
	}

	return sm2;
}

inline void solve() {
	cin >> N;

	for (int i = 0; i < N; i++) {
		ll u, v, w;
		cin >> u >> v >> w;
		g[u].push_back({v, w});
		g[v].push_back({u, w});
	}

	ll lb = 0, rb = 1e9;
	int root;

	for (int i = 0; i <= N; i++) {
		if (g[i].size() == 1) {
			root = i;
			break;
		}
	} 

	while (lb < rb) {
		ll md = (lb + rb) / 2;
		cnt = 0;
		memset(vis, false, sizeof(vis));
		dfs(root, md);

		if (cnt < 3) 
			rb = md;
		else
			lb = md + 1;
	}

	cout << rb << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();	

	return 0;
}