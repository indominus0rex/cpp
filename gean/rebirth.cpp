#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 1e5 + 5;

ll N, M, A[mxN], tree[mxN];

void update(int i, int x) {
	while (i <= N) {	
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
	cin >> N >> M;

	for (int i = 1; i <= N; i++)  {
		cin >> A[i];
		freq[A[i]]++;
		// update(i, A[i]);
	}

	ll res = 0;

	for (int i = 1; i <= M; i++) {
		int x;
		cin >> x;	

		for (int j = 1; j <= x; j++)
			res += A[j] / i;
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}