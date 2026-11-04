#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int MOD = 1e9 + 7;

inline void solve() {
	ll a, b;
	cin >> a >> b;

	ll ans = 1;

	while (b > 0) {
		if(b % 2 == 1) {
			ans *= a;
			ans %= MOD;
		} 
		a *= a;
		a %= MOD;
		b /= 2;
	}	

	cout << ans << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int tt;
	cin >> tt;

	while (tt--)
		solve();

	return 0;
}