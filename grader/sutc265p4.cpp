#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ttt pair<string, array<int, 2>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const ll MOD = 1e9 + 7;
const ll INF64 = (ll) 1e18;

int n, t, a[20005], b[20005], dp[25];

void solve() {
	cin >> n >> t;
	for(int i = 0; i < n; i++)
		cin >> a[i];
	for(int i = 0; i < n; i++)
		cin >> b[i];
	int res = 0;
	for(int i = 0; i < n; i++) {
		for(int j = t; j - a[i] >= 0; j--) {
			dp[j] = max(dp[j], dp[j - a[i]] + b[i]);
			res = max(res, dp[j]);
		}
	}
	// for(int i = 0; i <= t; i++)
	// 	cout << dp[i] << ' ';
	// cout << '\n';
	cout << res << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}