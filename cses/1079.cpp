#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int MOD = 1e9 + 7;
ll FAC[1000005];

inline void solve() {
	// x ^ (m - 2) = 1 / m

	ll a, b;
	cin >> a >> b;
	ll bb = 1, MOD2 = MOD - 2, ab = 1, amb = FAC[a - b];
	b = FAC[b];

	while (MOD2 > 0) {
		if (MOD2 % 2 == 1) {	
			ab *= amb;
			ab %= MOD;
		}
		amb *= amb;
		amb %= MOD;
		MOD2 /= 2;
	}

	MOD2 = MOD - 2;

	while (MOD2 > 0) {
		if (MOD2 % 2 == 1) {
			bb *= b;
			bb %= MOD;
		}
		b *= b;
		b %= MOD;
		MOD2 /= 2;
	}

	// cout << bb << ' ' << ab << '\n'; 

	cout << (((FAC[a] * bb) % MOD) * ab) % MOD << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	FAC[0] = 1;

	for (int i = 1; i <= 1000004; i++) {
		FAC[i] = FAC[i - 1] * i;
		FAC[i] %= MOD;
		// if (i < 10)
		// 	cout << FAC[i] << "\n";
	}

	int tt;
	cin >> tt;

	while (tt--)
		solve();

	return 0;
}