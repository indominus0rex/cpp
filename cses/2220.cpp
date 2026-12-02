#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	long long a, b;
	cin >> a >> b;
	auto solve = [&](long long x) -> long long {
		if (x < 0) {
			return 0;
		}
		long long dp[20][11][2];
		memset(dp, 0, sizeof(dp));
		dp[0][10][1] = 1;
		string xx = to_string(x);
		int n = xx.size();
		for (int i = 0; i < n; i++) {
			for (int j = 0; j <= 10; j++) {
				for (int tight = 0; tight <= 1; tight++) {
					int lim = tight ? xx[i] - '0' : 9;
					for (int k = 0; k <= lim; k++) {
						if (j != 10 && k == j) { //adj digits
							continue;
						}
						int ntight = tight && (k == lim); //bound
						int nj = (j == 10 && k == 0) ? 10 : k; //leading zero
						dp[i + 1][nj][ntight] += dp[i][j][tight];
					}
				}
			}
		} 
		long long ans = 0;
		for (int i = 0; i <= 10; i++) {
			ans += dp[n][i][0] + dp[n][i][1];
		}
		return ans;
	};
	cout << solve(b) - solve(a - 1) << '\n';

	return 0;
}