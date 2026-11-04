#include <bits/stdc++.h>

using namespace std;

int n, k, a[500005], dp[500005];

inline void solve() {
	cin >> n >> k;

	for (int i = 0; i < n; i++)
		cin >> a[i];

	priority_queue<array<int, 2>, vector<array<int, 2>>, greater<array<int, 2>>> pq;
	pq.push({a[0], 0});
	dp[0] = a[0];

	for (int i = 1; i < n; i++) {
		while (!pq.empty() && abs(pq.top()[1] - i) > k)
			pq.pop();
		int p = pq.top()[0];
		// cout << pq.top()[0] << ' ' << pq.top()[1] << '\n';
		dp[i] = p + a[i];
		pq.push({dp[i], i});
	}

	cout << dp[n - 1] << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}