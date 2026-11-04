#include <bits/stdc++.h>

using namespace std;

int m, a, b, c;

inline void solve() {
	cin >> m >> a >> b >> c;

	int N, M, K;
	cin >> N;
	vector<int> A, B, C;

	for (int i = 0; i < N; i++) {
		int x;
		cin >> x;
		A.push_back(x);
	} 

	cin >> M;

	for (int i = 0; i < M; i++) {
		int x;
		cin >> x;
		B.push_back(x);
	}

	cin >> K;

	for (int i = 0; i < K; i++) {
		int x;
		cin >> x;
		C.push_back(x);
	}

	if (M == 0 && K == 0) 
		cout << (a - m) * N << '\n';
	else if (K == 0) {
		vector<vector<int>> dp(N + 2, vector<int>(M + 2, INT_MIN));
		dp[0][0] = 0;
		A.push_back(0);
		B.push_back(0);

		for (int i = 0; i <= N; i++) {
			for (int j = 0; j <= M; j++) {
				if(dp[i][j] == INT_MIN)
					continue;
				if(A[i] == B[j])
					dp[i + 1][j + 1] = max(dp[i + 1][j + 1], dp[i][j] + b - m);
				else {
					dp[i + 1][j] = max(dp[i + 1][j], dp[i][j] + a - m);
					dp[i][j + 1] = max(dp[i][j + 1], dp[i][j] + a - m);
				}
			}
		}

		// for (int i = 0; i < N; i++) {
		// 	for (int j = 0; j < M; j++) {
		// 		cout << dp[i][j] << ' ';
		// 	}
		// 	cout << '\n';
		// }

		cout << dp[N][M] << '\n';
	}
	else {
		vector<vector<vector<int>>> dp(N + 2, vector<vector<int>>(M + 2, vector<int>(K + 2, INT_MIN)));
		dp[0][0][0] = 0;
		A.push_back(-1);
		B.push_back(-2);
		C.push_back(-3);

		for (int i = 0; i <= N; i++) {
			for (int j = 0; j <= M; j++) {
				for (int k = 0; k <= K; k++) {
					if(dp[i][j][k] == INT_MIN)
						continue;
					if (A[i] == B[j] && B[j] == C[k]) 
						dp[i + 1][j + 1][k + 1] = max(dp[i + 1][j + 1][k + 1], dp[i][j][k] + c - m);
					else if (A[i] == B[j]) {
						dp[i + 1][j + 1][k] = max(dp[i + 1][j + 1][k], dp[i][j][k] + b - m);
						dp[i][j][k + 1] = max(dp[i][j][k + 1], dp[i][j][k] + a - m);
					}
					else if (A[i] == C[k]) {
						dp[i + 1][j][k + 1] = max(dp[i + 1][j][k + 1], dp[i][j][k] + b - m);
						dp[i][j + 1][k] = max(dp[i][j + 1][k], dp[i][j][k] + a - m);
					}
					else if (B[j] == C[k]) {
						dp[i][j + 1][k + 1] = max(dp[i][j + 1][k + 1], dp[i][j][k] + b - m);
						dp[i + 1][j][k] = max(dp[i + 1][j][k], dp[i][j][k] + a - m);
					}
					else {
						dp[i + 1][j][k] = max(dp[i + 1][j][k], dp[i][j][k] + a - m);
						dp[i][j + 1][k] = max(dp[i][j + 1][k], dp[i][j][k] + a - m);
						dp[i][j][k + 1] = max(dp[i][j][k + 1], dp[i][j][k] + a - m);
					}
				}
			}
		}

		cout << dp[N][M][K] << '\n';
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int tt;
	cin >> tt;

	while (tt--) 
		solve();

	return 0;
}