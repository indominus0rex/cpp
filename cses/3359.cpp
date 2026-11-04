#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ttt pair<string, array<int, 2>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

int n, dp[3005][3005];
pii pa[3005][3005];
char a[3005][3005];

//dp[y][x] smallest character at (x, y)

void solve() {
	memset(dp, 0x3f, sizeof(dp));
	cin >> n;
	for(int i = 0; i < n; i++) for(int j = 0; j < n; j++) cin >> a[i][j];
	dp[0][0] = a[0][0];
	for(int i = 1; i < n; i++) {
		dp[0][i] = max(dp[0][i - 1], a[0][i]);
		dp[i][0] = max(dp[i - 1][0], a[i][0]);
		pa[0][i] = {0, i - 1};
		pa[i][0] = {i - 1, 0};
	}
	for(int i = 1; i < n; i++) {
		for(int j = 1; j < n; j++) {
			if(a[i][j] < dp[i - 1][j]) {
				dp[i][j] = dp[i - 1][j];
				pa[i - 1][j] = {i, j};
			}
		}
	}
}	



int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}