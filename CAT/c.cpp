#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 2e5 + 5;
const ll LLINF = 1e15;

int N, M, pa[mxN];
vector<array<int, 3>> g;
vector<array<int, 3>> g2[mxN];

int FIND(int u) {
	if (pa[u] == u)
		return u;

	return pa[u] = FIND(pa[u]);
}

void UN(int u, int v) {
	u = FIND(u);
	v = FIND(v);

	if (pa[v] != u)
		pa[v] = u;
}

inline void solve() {
	cin >> N >> M;	

	for (int i = 1; i <= N; i++)
		pa[i] = i;

	priority_queue<array<int, 2>, vector<array<int, 2>>, greater<array<int, 2>>> pq;
	
	for (int i = 0; i < M; i++) {
		int u, v, w;
		cin >> u >> v >> w;
		g.push_back({u, v, w});
		g2[u].push_back({v, w, i});
		g2[v].push_back({u, w, i});
		pq.push({w, u});
		pq.push({w, v});
	}

	sort(g.begin(), g.end(), [&](array<int, 3> a, array<int, 3> b){
		return a[2] < b[2];
	});

	vector<int> dist(N + 1, 1e9);
	vector<bool> used(N + 1, false);
	dist[1] = 0;

	for (int i = 0; i < M; i++) {
		auto [u, v, w] = g[i];

		if (FIND(u) != FIND(v)) {
			used[i] = true;
			dist[v] = w;
			UN(u, v);
		}
	}

	vector<int> dist2(N + 1, 1e9);
	vector<bool> vis2(N + 1, false);
	pq.push({0, 1});
	dist2[1] = 0;

	while (!pq.empty()) {
		auto [s, u] = pq.top();
		pq.pop();

		if (vis2[u])
			continue;

		vis2[u] = true;

		for (auto [v, w, i] : g2[u]) {
			if (!vis2[v] && s + w < dist2[v]) {
				dist2[v] = s + w;
				pq.push({dist2[v], v});
			}
		}
	}

	int cnt = 0;
	bool ok2 = true;

	// for (int i = 1; i <= N; i++)
	// 	cout << dist[i] << ' ';
	// cout << '\n';

	// for (int i = 1; i <= N; i++) 
	// 	cout << dist2[i] << ' ';
	// cout << '\n';

	for (int u = 2; u <= N; u++) {
		bool ok = false;

		for (auto [v, w, i] : g2[u]) {
			if (w != dist2[u]) {
				if (!used[i]) {
					cnt++;
				}
			}
			else 
				ok = true;
		}

		if (!ok)
			ok2 = false;
	}

	if (!ok2 && cnt == 0)
		cout << -1;
	else
		cout << cnt << '\n';
}	

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}