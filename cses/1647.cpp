#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, q;
	cin >> n >> q;

	int log = 0;

	while ((1 << log) <= n) log++;

	vector<vector<int>> dp(n + 2, vector<int>(log));

	for (int i = 1; i <= n; i++) {
		cin >> dp[i][0];
		// cout << dp[i][0] << ' ';
	}

	// cout << '\n';

	for (int i = 1; i < log; i++) {
		for (int j = 1; j <= n - (1 << i) + 1; j++) {
			dp[j][i] = min(dp[j][i - 1], dp[j + (1 << (i - 1))][i - 1]);
			// cout << dp[j][i] << ' ';
		}
		// cout << '\n';
	}

	while (q--) {
		int a, b, k;
		cin >> k >> a >> b;	

		if (k == 2) {
			int len = b - a + 1;
			int logg = 0;

			while ((1 << logg) <= len) logg++;
			logg--;

			cout << min(dp[a][logg], dp[b - (1 << logg) + 1][logg]) << '\n';
		}
		else {
			
		}
	}

	return 0;
}