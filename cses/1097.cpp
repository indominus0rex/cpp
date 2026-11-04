#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll n, a[5005];

ll memo[5005][5005];
ll recur(int i, int j) {
	if (i > j) 
		return 0;

	if (i == j)
		return a[i];

	if (memo[i][j] != -9114861777597660799LL) 
		return memo[i][j];

	return memo[i][j] = max(a[i] + min(recur(i + 1, j - 1), recur(i + 2, j)), a[j] + min(recur(i + 1, j - 1), recur(i, j - 2)));
}

inline void solve() {
	memset(memo, -0x7f, sizeof(memo));
	// cout << memo[0][0];
	cin >> n;

	for (int i = 0; i < n; i++) 
		cin >> a[i];

	cout << recur(0, n-1) << '\n';
}

int main () {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}