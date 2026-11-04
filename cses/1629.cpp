#include <bits/stdc++.h>

using namespace std;

const int mxN = 2e5 + 5;

int N; 
int dp[mxN];
vector<array<int, 2>> V;

inline void solve() {
	memset(dp, -1, sizeof(dp));

	cin >> N;

	for (int i = 0; i < N; i++) {
		int a, b; cin >> a >> b;
		V.push_back({a, b});
	}

	sort(V.begin(), V.end());
	dp[N] = 0; 

	for (int i = N - 1; i >= 0; i--) {

		int en = V[i][1];
		int lb = i + 1;
		int rb = N;

		while (lb < rb) {
			int mid = (lb + rb) / 2;

			if (V[mid][0] < en) {
				lb = mid + 1;
			}
			else {
				rb = mid;
			}
		}

		dp[i] = max(dp[i + 1], dp[lb] + 1);
	}

	cout << dp[0] << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}