#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 5e2 + 5;
const int MOD = 1e9 + 7;

int N, A[mxN], dp[mxN][mxN];

inline void solve() {
	cin >> N;

	for (int i = 0; i < N; i++) 
		cin >> A[i];

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			dp[i][j] = -1e9;
		}
	}

	for (int i = 0; i < N; i++) 
		dp[i][i + 1] = 0; 

	for (int sz = 2; sz < N; sz++) {
		for (int i = 0; i + sz < N; i++) {
			int j = i + sz;

			for (int k = i + 1; k < j; k++) {
				if (dp[i][k] != -1e9 && dp[k][j] != -1e9)
				dp[i][j] = max(dp[i][j], A[i] + dp[i][k] + dp[k][j] + A[j]);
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