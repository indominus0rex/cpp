#include<bits/stdc++.h>
using namespace std;

#define ll long long

int n, m, t, dp[20][20], A[20][20], pa[20][20], res = INT_MAX;

void solve() {
	memset(dp, 0x3f, sizeof(dp));
	cin >> n >> m >> t;
	for(int i = 0; i < n; i++) 
		for(int j = 0; j < m; j++)
			cin >> A[i][j];
	dp[0][t] = A[0][t];
	for(int k : {-1, 0, 1}) 
		if(t + k >= 0 && t + k < n)
			dp[t + k][1] = min(dp[t + k][1], dp[t][0] + A[t + k][1]); 
	for(int i = 0; i < m; i++) {
		for(int j = 0; j < n; j++) {
			for(int k : {-1, 0, 1}) {
				if(j + k >= 0 && j + k < n) {
					dp[j + k][i] = min(dp[j + k][i], dp[j][i] + A[j + k][i]);
					if(i == m - 1)
						res = min(res, dp[j + k][i]);
				}
			}
		}
	}
	cout << res;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}