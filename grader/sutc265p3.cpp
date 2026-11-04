#include<bits/stdc++.h>

using namespace std;

#define i64 long long

i64 n, a[5005], dp[5005];

void solve() {
	cin >> n;
	for(int i = 0; i < n; i++) {
		cin >> a[i];
	}
	sort(a, a + n);
	i64 res = 1;
	dp[0] = 0;
	for(int i = 0; i < n; i++) {
		for(int j = i + 1; j <= n; j++) {
			if(a[j] % a[i] == 0) {
				dp[j] = max(dp[j], dp[i] + 1);
				res = max(res, dp[j]);
			}
		}
	}
	cout << res << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}