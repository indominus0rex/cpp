#include <bits/stdc++.h>

using namespace std;

const int mxN = 205;

long long N, M, R, K, P, S;

inline void solve(void) {
	cin >> N >> M >> R >> K >> P >> S;

	long long n = N + M;
	long long cost = (n / K) * P + (n % K) * R;

	if (cost > S) {
		cout << -1 << '\n';
		return;
	}

	long long rem = S - cost;
	long long more = (rem / P) * K + (rem % P) / R;

	cout << more + n << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}