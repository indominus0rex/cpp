#include <bits/stdc++.h>

using namespace std;

const int mxN = 205;

inline void solve(void) {
	long long n;
	cin >> n;
	cout << ( (n - 1) / 2 ) * ( (n - 1) / 2 ) << '\n' << (n / 2) * (n / 2) << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}