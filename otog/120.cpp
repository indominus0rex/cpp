#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll n, a[105];

ll memo[105][105];
ll recur(int i, int j) {
	if (i > j) 
		return 0;

	if (i == j)
		return a[i];

	if (memo[i][j] != -1) 
		return memo[i][j];

	return memo[i][j] = max(a[i] + max(recur(i + 1, j - 1), recur(i + 2, j)), a[j] + max(recur(i + 1, j - 1), recur(i, j - 2)));
}

inline void solve() {
	memset(memo, -1, sizeof(memo));
	cin >> n;

	for (int i = 0; i < 2*n; i++) 
		cin >> a[i];

	cout << recur(0, 2*n-1) << '\n';
}

int main () {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}