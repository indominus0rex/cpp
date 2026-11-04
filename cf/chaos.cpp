#include <bits/stdc++.h>

using namespace std;

#define ll long long

int n, m, pa[1000005];
vector<array<int, 2>> g;
	
int FIND(int u) {
	if (pa[u] == u)
		return u;

	return pa[u] = FIND(pa[u]);
}

void U(int u, int v) {
	u = FIND(u);
	v = FIND(v);
	// if(sz[u] < sz[v])
	// 	swap(u, v);
	if(u != v) {
		pa[v] = u;
		// sz[u] += sz[v];
	}
}

inline void solve() {
	for (int i = 0; i < 1000005; i++) {
		pa[i] = i;
		// sz[i] = 1;
	}

	cin >> n >> m;

	g.push_back({0, 0});

	for (int i = 0; i < m; i++) {
		int u, v;
		cin >> u >> v;
		g.push_back({u, v});
	}

	vector<int> ans, question;

	for (int i = 0; i < m; i++) {
		int x;
		cin >> x;
		question.push_back(x);
	}

	reverse(question.begin(), question.end());
	int cnt = n;

	for (int i = 0; i < m; i++) {
		int u = g[question[i]][0], v = g[question[i]][1];
		// cout << u << ' ' << v << '\n';
		// cout << FIND(u) << ' ' << FIND(v) << '\n';
		// cout << pa[u] << ' ' << pa[v] << '\n';
		// cout << u << ' ' << v << '\n';
		ans.push_back(cnt);
		if (FIND(u) != FIND(v)) {
			U(u, v);
			cnt--;
		}
	}

	for (int i = ans.size() - 1; i >= 0; i--)
		cout << ans[i] << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}