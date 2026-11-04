#include <bits/stdc++.h>

using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, q;
	cin >> n >> q;

	vector<int_64> tree(n + 1, 0);

	auto update = [&](int ii, int64_t xx) -> void {
		while (ii <= n) {
			tree[ii] += xx;
			ii += (ii & -ii);
		}
	};

	auto qur = [&](int ii) -> int64_t {
		int64_t res = 0;

		while (ii > 0) {
			res += tree[ii];
			ii -= (ii & -ii);
		}

		return res;
	};

	for (int i = 1; i <= n; i++) {
		int64_t x;
		cin >> x;
		update(i, x);
	}

	while (q--) {
		int i, j;
		cin >> i >> j;
		cout << qur(j) - qur(i - 1) << '\n';
	}

	return 0;
}