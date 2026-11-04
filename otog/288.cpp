#include<bits/stdc++.h>
using namespace std;

#define ll long long

int n, dp[35];

void solve() {
	dp[1] = 7;
	dp[2] = -2;
	dp[3] = -2;
	cin >> n;
	for(int i = 4; i <= n; i++)
		dp[i] = 3 * dp[i - 2] + 4 * dp[i - 3];
	cout << dp[n];
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}