#include <bits/stdc++.h>

using namespace std;

const int mxN = 1e5 + 5;

int N, Q;
set<int> g[mxN]; 

inline void solve(void) {
	cin >> N >> Q;

	for (int i = 0; i < N; i++) {
		int T;
		cin >> T;

		if (T == 1) {
			int X, Y;
			cin >> X >> Y;
			g[X].insert(Y);
		}
		else if (T == 2) {
			int Z;
			cin >> Z;
		}
		else {
			int X, Y;
			cin >> X >> Y;
			g[X].erase(X);
		}
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}