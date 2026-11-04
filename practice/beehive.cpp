#include<bits/stdc++.h>

using namespace std;

#define pii pair<int, int>

const int N = 24;
const int INF = 1e9;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, m;
	cin >> n >> m;

	vector<vector<int>> v(n, vector<int>(m + 1, -1));	
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			int z = i % 2;

			cin >> v[i][j + z];
		}
	}

	vector<vector<pair<int, int>>> dp(n, vector<pair<int, int>>(m + 1, {-1, 0}));
	for(int i = 0; i < m; i++) {
		dp[0][i].first = v[0][i];
		dp[0][i].second = 1;
	}


	int mx = 0;
	for(int i = 0; i < n - 1; i++) {
		int z = i % 2;
		for(int j = 0; j < m + 1; j++) {
			if(v[i][j] == -1)
				continue;

			for(int k : {0 - z, 1 - z}) {	
				if(j + k >= 0 && j + k < m + 1 && v[i + 1][j + k] != -1) {
					if(dp[i + 1][j + k].first < dp[i][j].first + v[i + 1][j + k]) {
						dp[i + 1][j + k].first = dp[i][j].first + v[i + 1][j + k];
						dp[i + 1][j + k].second = dp[i][j].second;
					}
					else if(dp[i + 1][j + k].first == dp[i][j].first + v[i + 1][j + k]) {
						dp[i + 1][j + k].second += dp[i][j].second;
					}
					mx = max(mx, dp[i + 1][j + k].first);
				}
			}
		}
	}

	// for(int i = 0; i < n; i++) {
	// 	for(int j = 0; j < m + 1; j++) {
	// 		cout << dp[i][j].second << ' ';
	// 	}
	// 	cout << '\n';
	// }

	int cnt = 0;
	for(int i = 0; i < m + 1; i++) {
		if(dp[n - 1][i].first == mx)
			cnt += dp[n - 1][i].second;
	}

	cout << mx << ' ' << cnt << '\n';
}