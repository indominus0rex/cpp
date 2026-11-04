#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 1e4 + 5;
const int MOD = 1e9 + 7;
int N, K;
ll FAC[mxN];

ll INVMOD(ll x) {
	ll a = MOD - 2, b = FAC[x], ans = 1;

	while (a > 0) {
		if (a % 2 == 1) 
			ans = (ans * b) % MOD;
		b = (b * b) % MOD;
		a /= 2;
	}

	return ans;
}

map<ll, ll> freq, smaller;

inline void solve() {
	cin >> N >> K;

	for (int i = 0; i < N; i++) {
		ll x;
		cin >> x;
		freq[x]++;
		smaller[x] = 0;
	}

	auto st = smaller.begin();
	auto it2 = smaller.begin();
	++st;
	auto en = smaller.end();

	for (auto it = st; it != en; ++it) {
		it->second = it2->second + freq[it2->first];
		it2++;
	} 

	// for (auto [k, v] : smaller)
	// 	cout << k << ' ' << v << '\n';

	ll res = 0;

	for (const auto &[x, v] : freq) {
		// res = (res + x * FAC[smaller[x]] / FAC[K - 1] / FAC[smaller[x] - K + 1]) % MOD;
			
		// if (smaller[x] - K + 1 < 0 || K - 1 < 0)	
		// 	continue;
		// res = (res + x * FAC[smaller[x]] % MOD * INVMOD(K - 1) % MOD * INVMOD(smaller[x] - K + 1) % MOD * v % MOD) % MOD;
		
		for (int i = 1; i <= v; i++) 
			if (K - i >= 0 && smaller[x] - K + i >= 0)
				res = (res + x * FAC[smaller[x]] % MOD * INVMOD(K - i) % MOD * INVMOD(smaller[x]- K + i) % MOD * FAC[v] % MOD * INVMOD(i) % MOD * INVMOD(v - i)) % MOD;
	}

	cout << res << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	FAC[0] = 1;

	for (ll i = 1; i < mxN; i++) {
		FAC[i] = FAC[i - 1] * i;
		FAC[i] %= MOD;
	}

	solve();	

	return 0;
}