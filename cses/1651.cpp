#include <bits/stdc++.h>

using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, q;
	cin >> n >> q;

	vector<int64_t> tree(n + 1, 0);

	auto update = [&](int ii, int64_t xx) -> void {
		while (ii <= n) {
			tree[ii] += xx;
			ii += ii & -ii;
		}
	};

	auto qur = [&](int ii) -> int64_t {
		int64_t res = 0;

		while (ii > 0) {
			res += tree[ii];
			ii -= ii & -ii;
		}

		return res;
	};

	vector<int64_t> A(n + 1, 0);

	for (int i = 1; i <= n; i++) {
		cin >> A[i];
		update(i, A[i] - A[i - 1]);
	}

	while (q--) {
		int op;
		cin >> op;

		if (op == 1) {
			int a, b;
			int64_t x;
			cin >> a >> b >> x;
			update(a, x);
			update(b + 1, -x);
		}
		else {
			int a;
			cin >> a;
			cout << qur(a) << '\n';
		}
	}


	return 0;
}