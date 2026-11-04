#include <bits/stdc++.h>

using namespace std;

const int NAX = 1e4 + 5;

inline void solve(void) {
	int n, x, y, z;

	cin >> n >> x >> y >> z;

	int res1 = (n + x + 10 * y - 1 + 10 * y * z) / (x + 10 * y);
	int res2 = (n + x + y - 1) / (x + y);

	cout << min(res1, res2) << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int t;
	cin >> t;

	while (t--) {
		solve();
	}

	return 0;
}