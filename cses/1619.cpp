#include <bits/stdc++.h>

using namespace std;

inline void solve() {
	int N; cin >> N;

	vector<pair<int, int>> V;

	for (int i = 0; i < N; i++) {
		int a, b; cin >> a >> b;

		V.push_back({a, 1});
		V.push_back({b, -1});
	}

	sort(V.begin(), V.end());

	int cnt = 0;
	int ans = 0;

	for (const auto& [a, b] : V) {
		cnt += b;
		ans = max(ans, cnt);
	}

	cout << ans << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}