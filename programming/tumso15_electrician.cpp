#include <bits/stdc++.h>
using namespace std;

#define ll long long

int n, a[25][25];

int memo[(1 << 25) + 1];
int recur(int i, int v) {
	if (i > n)
		return 0;

	if (memo[v] != -1)
		return memo[v];

	int ans = 0;

	for (int j = 1; j <= n; j++) {
		if (v & (1 << j))
			continue;

		ans = max(ans, recur(i + 1, v | (1 << j)) + a[i][j]);
	}

	return memo[v] = ans;
}

inline void solve() {
	memset(memo, -1, sizeof(memo));
	cin >> n;

	for (int i = 1; i <= n; i++) 
		for (int j = 1; j <= n; j++) 
			cin >> a[i][j];

	cout << recur(1, 0) << '\n';
}

int main () {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int tt;
	cin >> tt;
	while (tt--) 
		solve();

	return 0;
}