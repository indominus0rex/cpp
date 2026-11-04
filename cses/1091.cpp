#include <bits/stdc++.h>

using namespace std;

inline void solve() {
	int N;
	int M;
	cin >> N >> M;

	multiset<int> ms;

	for (int i = 0; i < N; i++) {
		int x;
		cin >> x;

		ms.insert(x);
	}

	while (M--) {
		int x;
		cin >> x;

		auto it = ms.upper_bound(x);
		
		if (it == ms.begin()) {
			cout << -1 << '\n';
		}
		else {
			--it;
			cout << (*it) << '\n';
			ms.erase(it);
		}

	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}