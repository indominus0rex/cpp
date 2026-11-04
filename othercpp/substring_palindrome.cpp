#include <bits/stdc++.h>
using namespace std;

#define ll long long

int n, dp[3005][3005];
string s;

inline void solve() {
	cin >> n >> s;

	for (int i = 0; i < n; i++) 
		dp[i][i] = 1;

	for (int sz = 2; sz <= n; sz++) {
		for (int i = 0; i + sz - 1 < n; i++) {
			int j = i + sz - 1;

			if (s[i] == s[j])
				dp[i][j] = max(dp[i][j], dp[i + 1][j - 1] + 2);
			else
				dp[i][j] = max(dp[i][j], max(dp[i + 1][j], dp[i][j - 1]));
		}	
	}

	cout << dp[0][n - 1];
}		

int main () {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}