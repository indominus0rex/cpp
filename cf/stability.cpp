#include <bits/stdc++.h>

using namespace std;

#define ll long long

ll n, m, k, pa[1000005], sz[1000005];

int FIND(int u) {
	if (pa[u] == u)
		return u;

	return pa[u] = FIND(pa[u]);
}

void U(int u, int v) {
	u = FIND(u);
	v = FIND(v);
	if(sz[u] < sz[v])
		swap(u, v);
	if(u != v) {
		sz[u] += sz[v];
		pa[v] = u;
	}
}

inline void solve() {
	for (int i = 0; i < 1000005; i++) {
		pa[i] = i;
		sz[i] = 1;
	}
	
	cin >> n >> m >> k;
	vector<vector<int>> A(n, vector<int>(m));
	priority_queue<array<int, 3>> pq;
	int DIR[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

	for (int i = 0; i < n; i++)
		for (int j = 0; j < m; j++) {
			cin >> A[i][j];
			pq.push({A[i][j], i, j});
		} 

	ll res = 0;

	while(!pq.empty()) {
		auto [v, y, x] = pq.top();
		pq.pop();

		// cout << v << ' ' << y << ' ' << x << '\n';

		for (int i = 0; i < 4; i++) {
			int ny = y + DIR[i][0], nx = x + DIR[i][1];
			if (ny >= n || ny < 0 || nx >= m || nx < 0)
				continue;
			if (A[ny][nx] >= v)
				U(m * y + x, m * ny + nx);
		}

		res = max(res, 1LL * v * sz[FIND(m * y + x)]);
	}

	cout << res << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}