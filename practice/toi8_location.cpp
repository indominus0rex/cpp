#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define pll pair<ll, ll>

const ll INF = (ll)1e18;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int m, n, k;
	cin >> m >> n >> k;

	vector<vector<int>> dp(m + 1, vector<int>(n + 1 , 0));
	for(int i = 1; i <= m; i++) {
		for(int j = 1; j <= n; j++) {
			int t;
			cin >> t;

			dp[i][j] = dp[i - 1][j] + dp[i][j - 1] - dp[i - 1][j - 1] + t;
		}
	}

	int mx = 0;
	pll r;

	k--;

	for(int i = 1; i <= m - k; i++) {
		for(int j = 1; j <= n - k; j++) {
			if(dp[i + k][j + k] - dp[i - 1][j + k] - dp[i + k][j - 1] + dp[i - 1][j - 1] > mx)
				r = {j, i};
			mx = max(mx, dp[i + k][j + k] - dp[i - 1][j + k] - dp[i + k][j - 1] + dp[i - 1][j - 1]);
		}
	}

	cout << mx << '\n';
}