#include<bits/stdc++.h>
using namespace std;

#define ll long long

int n, a[5005], dp[5005][5005], dp2[5005];

void solve() {
	cin >> n;
	for(int i = 0; i < n; i++) {
		cin >> a[i];
		dp[i][i] = a[i];
	}
	for(int i = 2; i <= n; i++) {
		for(int j = 0; j + i - 1 < n; j++) {
			int k = j + i - 1;
			dp[j][k] = max(dp[j + 1][k] + a[j], dp[j][k - 1] + a[k]) + abs(a[j] - a[k]);
		}
	}
	// for(int i = 0; i < n; i++) {
	// 	for(int j = 0; j < n; j++) {
	// 		cout << dp[i][j] << ' ';
	// 	}
	// 	cout << '\n';
	// }
	for(int i = 0; i < n; i++) {
		dp2[i] = dp[0][i];
		for(int j = 0; j < i; j++) {
			dp2[i] = max(dp2[i], dp2[j] + dp[j + 1][i]); 
		}
	}
	cout << dp2[n - 1] << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}