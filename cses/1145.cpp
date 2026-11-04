#include <bits/stdc++.h>

using namespace std;

const int mxN = 2e5 + 5;

int N;

inline void solve(void) {
	cin >> N;

	vector<int> ans;

	for (int i = 0; i < N; i++) {
		int x;
		cin >> x;

		auto it = lower_bound(ans.begin(), ans.end(), x);

		if (it == ans.end()) {
			ans.push_back(x);
		}
		else {
			*it = x;
		}
	}

	cout << ans.size();
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}