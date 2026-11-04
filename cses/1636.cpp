#include<bits/stdc++.h>
using namespace std;

int dp[1000005], sz = (int) 1e6 + 5, MOD = (int) 1e9 + 7;
int n, x, C[105];

void solve() {
	cin >> n >> x;
	for(int i = 0; i < n; i++) 
		cin >> C[i];
	dp[0] = 1;
	for(int i = 0; i < n; i++) {
		for(int j = 0; j <= x; j++) {
			if(C[i] + j <= x) {
				dp[j + C[i]] = (dp[j + C[i]] + dp[j]) % MOD;
			}
		}
	}
	// for(int i = 0; i <= x; i++)
	// 	cout << dp[i] << ' ';
	// cout << '\n';
	cout << dp[x];
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}