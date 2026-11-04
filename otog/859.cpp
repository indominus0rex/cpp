#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 1e5 + 5;

int N, M, K, pa[mxN];
vector<array<int, 3>> g;
bool vis[mxN];

/*
7 5 4
1 2 32
4 3 30
4 5 24
3 5 12
3 6 20
*/

int FIND(int u) {
	if (pa[u] == u)
		return u;

	return pa[u] = FIND(pa[u]);
}

void Un(int u, int v) {
	u = FIND(u);
	v = FIND(v);

	if (pa[v] != u)
		pa[v] = u;
}

inline void solve() {

	cin >> N >> M >> K;

	for (int i = 1; i <= N; i++)
		pa[i] = i;

	for (int i = 0; i < M; i++) {
		int u, v, w;
		cin >> u >> v >> w;

		g.push_back({u, v, w});
	}

	sort(g.begin(), g.end(), [&](array<int, 3> a, array<int, 3> b){
		return a[2] > b[2];
	});

	priority_queue<int, vector<int>, greater<int>> pq;
	set<int> roots;

	for (auto [a, b, c] : g) {
		// cout << a << ' ' << b << ' ' << c << '\n';

		if (FIND(a) != FIND(b)) {
			Un(a, b);
			pq.push(c);
		}
	}

	for (int i = 1; i <= N; i++)
		roots.insert(FIND(i));

	int ava = K - roots.size();

	while (!pq.empty() && ava--) 
		pq.pop();

	if (pq.empty()) 
		cout << 0 << '\n';
	else
		cout << pq.top() << '\n';
}

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}