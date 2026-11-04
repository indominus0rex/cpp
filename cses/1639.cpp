#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<int, pair<string, pair<int, int>>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

string a, b;
int dp[5005][5005];

//replace cost 0
// add and remove cost 1

void solve() {
	memset(dp, 0x3f, sizeof(dp));
	cin >> a >> b;
	int n = a.size(), m = b.size();

	dp[0][0] = 0;

	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			if(a[i] != b[j]) {
				dp[i + 1][j] = min(dp[i + 1][j], dp[i][j] + 1);
				dp[i][j + 1] = min(dp[i][j + 1], dp[i][j] + 1);
			}
			
			if(a[i] == b[j])
				dp[i + 1][j + 1] = min(dp[i + 1][j + 1], dp[i][j]);
		}
	}

	for(int i = 0; i <= n; i++) {
		for(int j = 0; j <= m; j++) {
			cout << dp[i][j] << ' ';
		}
		cout << '\n';
	}

	cout << min({dp[n][m], dp[n - 1][m], dp[n][m - 1]});
}

// 3 6 7 11 16
// 9 14 25 18 21

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}