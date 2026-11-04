#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 1e3 + 5;
int N, dp[mxN][mxN];
char A[mxN];

inline void solve() {
	cin >> N;

	for (int i = 0; i < N; i++) {
		cin >> A[i];
		// dp[i][i] = 1;
	}

	for (int sz = 2; sz <= N; sz++) {
		for (int i = 0; i + sz - 1 < N; i++) {
			int j = i + sz - 1;
			if (A[i] == A[j])
				dp[i][j] = max(dp[i][j], dp[i + 1][j - 1] + 1);
			
			for (int md = i; md <= j; md++) {
				dp[i][j] = max(dp[i][j], dp[i][md] + dp[md + 1][j]);
			}
		}
	}

	cout << dp[0][N - 1] << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();	

	return 0;
}