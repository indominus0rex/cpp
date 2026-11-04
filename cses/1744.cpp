#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

int n, m, dp[505][505];

void solve() {
	memset(dp, 0x3f, sizeof(dp));
	cin >> n >> m;
	for(int i = 1; i <= n; i++) {
		for(int j = 1; j <= m; j++) {
			if(i == j) {
				dp[i][j] = 0;
				continue;
			}
			for(int k = 1; k < n; k++) if(i - k > 0) dp[i][j] = min(dp[i][j], dp[k][j] + dp[i - k][j] + 1);
			for(int k = 1; k < m; k++) if(j - k > 0) dp[i][j] = min(dp[i][j], dp[i][k] + dp[i][j - k] + 1);
		}
	}
	// for(int i = 1; i <= n; i++) {
	// 	for(int j = 1; j <= m; j++)
	// 		cout << dp[i][j] << ' ';
	// 	cout << '\n';
	// }
	cout << dp[n][m];
}	



int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}