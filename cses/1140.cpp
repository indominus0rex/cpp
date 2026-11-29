#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n;
	cin >> n;
	vector<array<int, 3>> v(n);
	vector<int> ends;
	for (auto &[a, b, p] : v) {
		cin >> a >> b >> p;
		ends.push_back(b);
	}
	sort(v.begin(), v.end(), [&](array<int, 3> a, array<int, 3> b) { return a[1] < b[1]; });
	sort(ends.begin(), ends.end());
	vector<ll> dp(n + 1, 0);
	for (int i = 1; i <= n; i++) {
		auto [a, b, p] = v[i - 1];
		int j = lower_bound(ends.begin(), ends.end(), a) - ends.begin();
		dp[i] = max(dp[i - 1], dp[j] + p * 1LL);
	}
	cout << dp[n] << '\n';

	return 0;
}