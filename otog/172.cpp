#include<bits/stdc++.h>
using namespace std;

#define ll long long

int n, m, dp[20][20], A[20][20];

void solve() {
	cin >> n >> m;
	for(int i = 0; i < n; i++)
		for(int j = 0; j < m; j++)
			cin >> A[i][j];	
	dp[0][0] = A[0][0];
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			if(j + 1 < m)
				dp[i][j + 1] = max(dp[i][j + 1], dp[i][j] + A[i][j + 1]);
			if(i + 1 < n)
				dp[i + 1][j] = max(dp[i + 1][j], dp[i][j] + A[i + 1][j]);
		}
	}
	cout << dp[n - 1][m - 1];
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}