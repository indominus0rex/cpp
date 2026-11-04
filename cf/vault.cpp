#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 1e5 + 5;
const ll LLINF = 1e15;

int N, M;

inline void solve() {
	cin >> N >> M;

	vector<vector<int>> A(N, vector<int>(M));

	for (int i = N - 1; i >= 0; i--) {
		for (int j = 0; j < M; j++) {
			cin >> A[i][j];
		}
	}

	vector<vector<ll>> dpL(N, vector<ll>(M));
	vector<vector<ll>> dpR(N, vector<ll>(M));

	for (int i = 0; i < N; i++) {
		if (i == 0) {
			for (int j = 0; j < M; j++) {
				dpL[i][j] = A[i][j];
				dpR[i][j] = A[i][j];
			}
		}
		else {
			for (int j = 0; j < M; j++) {
				if (j == 0) {
					dpL[i][j] = max(dpR[i - 1][j], dpL[i - 1][j]) + A[i][j];
				}
				else {
					dpL[i][j] = max({dpL[i - 1][j], dpR[i - 1][j], dpL[i][j - 1]}) + A[i][j];
				}
			}

			for (int j = M - 1; j >= 0; j--) {
				if (j == M - 1) {
					dpR[i][j] = max(dpL[i - 1][j], dpR[i - 1][j]) + A[i][j];
				}
				else {
					dpR[i][j] = max({dpL[i - 1][j], dpR[i - 1][j], dpR[i][j + 1]}) + A[i][j];
				}
			}
		}
	}

	for (int j = 0; j < M; j++) {
		cout << max(dpL[N - 1][j], dpR[N - 1][j]) << ' ';
	}
}	

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}