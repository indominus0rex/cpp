#include<bits/stdc++.h>
using namespace std;

#define ll long long

const ll mod = 998244353;

//ans = 2 ^ n - n

void solve() {
	ll n, t, ans = 1, base = 2;
	cin >> t;
	n = t;
	t %= mod;
	while(n > 0) {
		if(n & 1)
			ans = ans * base % mod;
		base = base * base % mod;
		n /= 2;
	}
	// cout << ans << ' ' << t << '\n';
	cout << (ans - t + mod) % mod << '\n'; 
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int q;
	cin >> q;
	while(q--) {
		solve();
	}	

	return 0;
}