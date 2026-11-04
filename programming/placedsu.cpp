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

ll n, m, pa[1000005];
vector<array<ll, 3>> g;

ll f(ll &u) {
	if(pa[u] == u)
		return pa[u];

	return pa[u] = f(pa[u]);
}

void U(ll u, ll v) {
	u = f(u);
	v = f(v);

	if(u != v)
		pa[v] = u;
}

void solve() {
	cin >> n >> m;
	for(ll i = 1; i <= n; i++)
		pa[i] = i;

	for(ll i = 1; i <= m; i++) {
		ll u, v, w;
		cin >> u >> v >> w;

		g.pb({u, v, w - 1});
	}

	sort(g.begin(), g.end(), [&](array<ll, 3> a, array<ll, 3> b) {
		return a[2] > b[2];
	});

	ll res = 0;

	for(auto &e : g) {
		ll u = e[0], v = e[1], w = e[2];

		if(f(u) != f(v)) {
			res += w;
			U(u, v);	
		}
	}

	cout << res;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}