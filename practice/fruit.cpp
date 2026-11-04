#include<bits/stdc++.h>

using namespace std;

#define pii pair<int, int>

const int N = 1e6;
const int INF = 1e9;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, m;
	cin >> n >> m;

	vector<vector<int>> dp(n, vector<int>(m, 0));
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			int t;
			cin >> t;

			if(i == 0 && j == 0) {
				dp[i][j] = t;
				continue;
			}

			int a = 0, b = 0;
			if(j - 1 >= 0) 
				a = dp[i][j - 1];
			if(i - 1 >= 0)
				b = dp[i - 1][j];

			dp[i][j] = max(a, b) + t;
		}
	}

	cout << dp[n - 1][m - 1] << '\n';
}