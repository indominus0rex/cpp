#include<bits/stdc++.h>
using namespace std;

const int mod = (int)1e9 + 7;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n;
	cin >> n;
	// dp[x] = numbers of ways to get x
	vector<int> dp(n + 1, 0);
	dp[n] = 1;
	for(int i = n; i >= 0; i--) {
		for(int j = 1; j <= 6 && i + j <= n; j++) {
			dp[i] = (dp[i] + dp[i + j]) % mod;
		} 
	}
	// for(int &x : dp)
	// 	cout << x << '\n';
	cout << dp[0];
	return 0;
}