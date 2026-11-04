#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 1e5 + 5;
const int MOD = 1e9 + 7;

int N, tree[mxN];

void update(int i, int x) {
	while (i < mxN) {
		tree[i] += x;
		i += (i & -i);
	}
}

int qur(int i) {
	int res = 0;

	while (i > 0) {
		res += tree[i];
		i -= (i & -i);
	}

	return res;
}

inline void solve() {
	cin >> N;

	for (int i = 1; i <= N; i++) {
		int x;
		cin >> x;
		cout << qur(x) << ' ';
		update(x, 1);
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();	

	return 0;
}