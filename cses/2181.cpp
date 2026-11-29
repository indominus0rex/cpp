#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	const int MOD = 1e9 + 7;
	int n, m;	
	cin >> n >> m;
	vector<vector<int>> nextmask(1 << n);
	for (int i = 0; i < (1 << n); i++) {
		stack<pair<int, int>> st;
		st.push({0, 0});
		while (!st.empty()) {
			auto [row, mask] = st.top();
			st.pop();
			if (row == n) {
				nextmask[i].push_back(mask);
				continue;
			}

			if (i & (1 << row)) {
				st.push({row + 1, mask});
			}
			else {
				if (row + 1 < n && !(i & (1 << (row + 1)))) {
					st.push({row + 2, mask});
				}
				st.push({row + 1, mask | (1 << row)});
			}
		}
	}
	vector<int> dp((1 << n) + 1, 0);
	vector<int> ndp((1 << n) + 1, 0);
	dp[0] = 1;
	for (int col = 0; col < m; col++) {
		fill(ndp.begin(), ndp.end(), 0);
		for (int mask = 0; mask < (1 << n); mask++) {
			for (int nmask : nextmask[mask]) {
				ndp[nmask] = (ndp[nmask] + dp[mask]) % MOD;
			}
		}
		dp = ndp;
	}
	cout << dp[0] << '\n';

	return 0;
}