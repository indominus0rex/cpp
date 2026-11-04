#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 2e5 + 5;
const int MOD = 1e9 + 7;

ll N, K, A[mxN], tree[mxN];

void update(int i, ll x) {
	for (; i <= N; i += (i & -i)) {
		tree[i] += x;
		// cout << x << '\n';
	}
}

ll qur(int i) {
	ll res = 0;

	for (; i >= 1; i -= (i & -i))
		res += tree[i];

	return res;
}

inline void solve() {
	cin >> N >> K;

	for (int i = 1; i <= N; i++) {
		cin >> A[i];
		update(i, A[i]);
	}

	while (K--) {
		ll op, a, b;
		cin >> op >> a >> b;

		if (op == 1) {
			update(a, b - A[a]);
			A[a] = b;
		}
		else 
			cout << qur(b) - qur(a - 1) << '\n';
	}

	// for (int i = 1; i <= N; i++) 
	// 	cout << tree[i] << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();	

	return 0;
}