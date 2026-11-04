#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 205;

int N, A[mxN], dp[mxN][mxN];

inline void solve(void) {
	memset(dp, 0x3f, sizeof(dp));

	cin >> N;

	for (int i = 1; i <= N; i++) {
		cin >> A[i];

		dp[i][i] = 1;
	}

	for (int i = 1; i <= N - 1; i++) {
		if (A[i] == A[i + 1]) {
			dp[i][i + 1] = 1;
		}
		else {
			dp[i][i + 1] = 2;
		}
	}

	for (int sz = 3; sz <= N; sz++) {
		for (int i = 1; i + sz - 1 <= N; i++) {
			int j = i + sz - 1;
			
			if (A[i] == A[j]) {
				dp[i][j] = min(dp[i][j], dp[i + 1][j - 1]);
			}
			
			for (int k = i; k < j; k++) {
				dp[i][j] = min(dp[i][j], dp[i][k] + dp[k + 1][j]);
			}
		}	
	}

	// for (int i = 1; i <= N; i++) {
	// 	for (int j = 1; j <= N; j++) {
	// 		cout << dp[i][j] << ' ';
	// 	}
	// 	cout << '\n';
	// }

	cout << dp[1][N] << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}