#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 1e4 + 5;

ll N, dp[mxN], A[mxN];

ll recur(int i) {
	if (i >= N + 1)
		return 0;

	if (dp[i] != -1)
		return dp[i];

	ll res = 0;
	ll res2 = 0;

	for (int j = 1; j <= 3; j++) {
		res = A[j + i - 1] - A[i - 1];

		for (int k = 1; k <= 3; k++) {
			res2 = max(res2, recur(i + j + k) + res);
		}
	}

	return dp[i] = res2;
}

inline void solve() {

	memset(dp, -1, sizeof(dp));

	cin >> N;

	for (int i = 1; i <= N; i++) {
		
		cin >> A[i];

		A[i] += A[i - 1];
	} 

	cout << recur(1) << '\n';
}

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}