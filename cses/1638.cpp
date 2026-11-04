#include<bits/stdc++.h>
using namespace std;

#define ll long long

const int MOD = 1e9 + 7;

int n, dp[1005][1005];
char A[1005][1005];

void solve() {
	cin >> n;
	for(int i = 0; i < n; i++) 
		for(int j = 0; j < n; j++)
			cin >> A[i][j];
	if(A[0][0] == '*') {
		cout << 0;
		return;
	}
	dp[0][0] = 1;
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < n; j++) {
			if(i + 1 < n && A[i + 1][j] != '*')
				dp[i + 1][j] = (dp[i + 1][j] + dp[i][j]) % MOD;
			if(j + 1 < n && A[i][j + 1] != '*')
				dp[i][j + 1] = (dp[i][j + 1] + dp[i][j]) % MOD;
		}
	}
	cout << dp[n - 1][n - 1];
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}