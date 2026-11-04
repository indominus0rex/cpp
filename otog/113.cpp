#include<bits/stdc++.h>
using namespace std;

#define ll long long

ll n, dp[100005], A[100005], res = 0;

void solve() {
	cin >> n;
	for(int i = 0; i < n; i++)
		cin >> A[i];
	for(int i = 0; i < n - 2; i++) {
		dp[i + 3] = max({dp[i], dp[i + 1], dp[i + 2], dp[i] + A[i + 2]});
		// dp[i + 1] = max(dp[i + 1], dp[i]);
	}
	cout << dp[n];
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}