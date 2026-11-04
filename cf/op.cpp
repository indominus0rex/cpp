#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int MOD = 1e9 + 7;
const int mxN = 2e5 + 5;
const ll LLINF = 1e15;

int N, M, T, pa[mxN];
vector<array<int, 3>> g3, g3_2;

int FIND(int u) {
	if (pa[u] == u) {
		return u;
	} 

	return pa[u] = FIND(pa[u]);
}

void Un(int u, int v) {
	u = FIND(u);
	v = FIND(v);

	if (pa[u] != v) {
		pa[u] = v;
	}
}

inline void solve() {
	cin >> N >> M >> T;

	for (int i = 0; i <= N; i++) {
		pa[i] = i;
	}

	for (int i = 0; i < M; i++) {
		int a, b, p;
		cin >> a >> b >> p;
		g3.push_back({a, b, p});
	}	

	sort(g3.begin(), g3.end(), [&](array<int, 3> a, array<int, 3> b) { return a[2] < b[2]; });

	ll sumDist = 0;

	for (auto [a, b, p] : g3) {
 		if (FIND(a) != FIND(b)) {
			Un(a, b);
			g3_2.push_back({a, b, p});
			sumDist += p;
		}
	} 

	sort(g3_2.begin(), g3_2.end(), [&](array<int, 3> a, array<int, 3> b) { return a[2] > b[2]; });

	for (int i = 0; i < T && i < g3_2.size(); i++) {
		sumDist -= g3_2[i][2];
	}

	sumDist %= MOD;

	cout << sumDist << '\n';
}	

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}