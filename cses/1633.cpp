#include<bits/stdc++.h>
using namespace std;

int dp[1000005], sz = (int) 1e6 + 5, MOD = (int) 1e9 + 7;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n;
	cin >> n;
	dp[0] = 1;
	for(int i = 0; i <= sz; i++) {
		for(int j = 1; j <= 6; j++) {
			if(i + j <= sz)
				dp[i + j] = (dp[i + j] + dp[i]) % MOD;
		}
	}
	cout << dp[n];

	return 0;
}