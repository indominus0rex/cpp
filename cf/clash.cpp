#include <bits/stdc++.h>

using namespace std;

int n, a[8], b[5005], dp[5005][8][8][8][8];

inline void solve() {
	memset(dp, -1, sizeof(dp));
	memset(dp[0], 0, sizeof(dp[0]));
	cin >> n;

	for (int i = 0; i < 8; i++)
		cin >> a[i];

	for (int i = 0; i < n; i++)
		cin >> b[i];

	int res = 0;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < 8; j++) {
			for (int k = 0; k < 8; k++) {
				for (int l = 0; l < 8; l++) {
					for (int m = 0; m < 8; m++) {
						for (int p = 0; p < 8; p++) {
							if (j == k || j == l || j == m || j == p || k == l || k == m || k == p || l == m || l == p || m == p)
								continue;
							dp[i + 1][k][l][m][p] = max(dp[i + 1][k][l][m][p], dp[i][j][k][l][m] + abs(a[p] - b[i]));
							if (i + 1 == n)
								res = max(res, dp[i + 1][k][l][m][p]);
						}
					}
				}
			}
		}
	}

	cout << res << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}