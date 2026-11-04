#include<bits/stdc++.h>
using namespace std;

#define ll long long

const ll mxz = 1e6 + 1;
const ll mod = 1e9 + 7;

ll dp[mxz + 1][2];

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	dp[0][0] = 1;
	dp[0][1] = 1;

	for(int i = 0; i < mxz; i++) {
		dp[i + 1][0] = (dp[i + 1][0] + 2LL * dp[i][0]) % mod;
		dp[i + 1][1] = (dp[i + 1][1] + dp[i][0]) % mod;
		dp[i + 1][0] = (dp[i + 1][0] + dp[i][1]) % mod;
		dp[i + 1][1] = (dp[i + 1][1] + 4 * dp[i][1]) % mod;
	}	

	int t;
	cin >> t;

	while(t--) {
		int n;
		cin >> n;
		cout << (dp[n - 1][0] + dp[n - 1][1]) % mod << '\n';
	}

	return 0;
}