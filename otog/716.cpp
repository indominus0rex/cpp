#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<int, pair<string, pair<int, int>>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = (int) 1e9 + 7;
const ll INF64 = (ll) 1e18;

int n, m, q, pa[100001];

int find(int v) {
	if(pa[v] == v)
		return pa[v];

	return pa[v] = find(pa[v]);
}

void U(int u, int v) {
	u = find(u);
	v = find(v);

	if(u != v) 
		pa[v] = u;
}

void solve() {
	cin >> n >> m;

	for(int i = 1; i <= n; i++)
		pa[i] = i;

	for(int i = 1; i <= m; i++) {
		int u, v;
		cin >> u >> v;

		U(u, v);
	}

	cin >> q;

	while(q--) {
		int u, v;
		cin >> u >> v;

		if(find(u) == find(v))
			cout << "true\n";
		else
			cout << "false\n";
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}