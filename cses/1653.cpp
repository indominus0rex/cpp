#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, x;
	cin >> n >> x;
	vector<int> v(n);
	for (int &x : v) {
		cin >> x;
	}
	vector<array<int, 2>> dp((1 << n) + 1, {INT_MAX, INT_MAX});
	dp[0] = {1, 0};
	for (int i = 0; i < (1 << n); i++) {
		for (int j = 0; j < n; j++) {
			if (!(i & (1 << j))) {
				if (dp[i][1] + v[j] <= x) {
					dp[i | (1 << j)] = min(dp[i | (1 << j)], {dp[i][0], dp[i][1] + v[j]});
				}
				else {
					dp[i | (1 << j)] = min(dp[i | (1 << j)], {dp[i][0] + 1, v[j]});
				}
			}
		}	
	}
	cout << dp[(1 << n) - 1][0] << '\n';

	return 0;
}