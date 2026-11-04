#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 25;

ll N, K, A[mxN];

inline void solve(void) {
	cin >> N >> K;

	for (int i = 0; i < K; i++) {
		cin >> A[i];
	}

	ll res = 0;

	for (int i = 0; i < (1 << K); i++) {
		ll m = N;
		int cnt = 0;

		for (int j = 0; (1 << j) <= i; j++) {

			if (i & (1 << j)) {
				m /= A[j];
				cnt++;
			}

		}
		
		if (cnt == 0)
			continue;

		if (cnt & 1) {
			res += m;
		}
		else {
			res -= m;
		}
	}

	cout << res << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}