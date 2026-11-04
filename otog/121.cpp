#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 2e5 + 5;
const int MOD = 1e9 + 7;

ll N, M, A[mxN], tree[mxN];

void update(int i, ll x) {
	while (i <= N) {
		tree[i] += x;
		i += (i & -i);
	}
}

ll qur(int i) {
	ll res = 0;

	while (i > 0) {
		res += tree[i];
		i -= (i & -i);
	}

	return res;
}

inline void solve() {
	cin >> N >> M;

	while (M--) {
		ll op, a, b;
		cin >> op >> a >> b;

		if (op == 1) {
			update(b, a);
		}
		else 
			cout << qur(b) - qur(a - 1) << '\n';
	}
}	

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();	

	return 0;
}