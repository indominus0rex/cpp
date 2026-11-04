#include<bits/stdc++.h>
using namespace std;

#define ll long long

int n, m, A[1005][1005], dp[1005][1005], dp2[1005][1005];

void solve() {
	cin >> n >> m;
	for(int i = 0; i < n; i++)
		for(int j = 0; j < m; j++)
			cin >> A[i][j];
	for(int i = 0; i < m; i++)  {
		dp[0][i] = A[0][i];
		dp2[0][i] = 1;
	}
	int dx[2][2] = {{-1, 0}, {0, 1}}, mx = 0;
	for(int i = 0; i < n - 1; i++) {
		for(int j = 0; j < m; j++) {
			for(int k : dx[i % 2])
				if(j + k < m && j + k >= 0) {
					if(dp[i + 1][j + k] < dp[i][j] + A[i + 1][j + k]) {
						dp[i + 1][j + k] = dp[i][j] + A[i + 1][j + k];
						dp2[i + 1][j + k] = dp2[i][j];
					}
					else if(dp[i + 1][j + k] == dp[i][j] + A[i + 1][j + k])
						dp2[i + 1][j + k] += dp2[i][j];
					if(i == n - 2) 
						mx = max(mx, dp[i + 1][j + k]);
				}
		}
	}
	int cnt = 0;
	for(int i = 0; i < m; i++)
		if(dp[n - 1][i] == mx)
			cnt += dp2[n - 1][i];
	cout << mx << ' ' << cnt;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}