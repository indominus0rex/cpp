#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int MOD = 1e9 + 7;

ll n, FAC[100005], dp[100005], sz[100005];
vector<int> g[100005];

ll INVMOD(int x) {
	ll ans = 1, MOD2 = MOD - 2, m = FAC[x];

	while (MOD2 > 0) {
		if (MOD2 % 2 == 1) {
			ans *= m;
			ans %= MOD;
		}
		m *= m;
		m %= MOD;
		MOD2 /= 2;
	}

	return ans;
}

ll recur(int u) {
	// if(g[u].size() == 0) 
	// 	return 1;

	ll sm = 0, sm2 = 0, sm3 = 1;
	ll res = FAC[sz[u] - 1];

	for (int v : g[u]) {
		res = (res * recur(v)) % MOD;
		res = (res * INVMOD(sz[v])) % MOD;
		// sm += recur(v);
		// sm2 += FAC[sz[v]];
		// sm3 *= INVMOD(sz[v]);
		// cout << u << ' ' << sz[v] << '\n';
	}

	// cout << u << ' ' << sm << ' ' << sm2 << ' ' << sm3 << '\n';

	// return dp[u] = sm * sm2 % MOD * sm3 % MOD;
	return dp[u] = res;
}

void recur2(int u) {
	sz[u] = 1;

	for (int v : g[u]) {
		recur2(v);
		sz[u] += sz[v];
	}
}

inline void solve() {
	cin >> n;

	for (int i = 0; i < n - 1; i++) {
		int u, v;
		cin >> v >> u;
		g[u].push_back(v);
	}

	recur2(1);

	// for (int i = 1; i <= n; i++)
	// 	cout << sz[i] << '\n';

	// for (int i = 1; i <= n; i++)
	// 	cout << dp[i] << '\n';

	cout << recur(1) << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	FAC[0] = 1;

	for (int i = 1; i < 100005; i++) {
		FAC[i] = FAC[i - 1] * i;
		FAC[i] %= MOD;
	}

	solve();

	return 0;
}