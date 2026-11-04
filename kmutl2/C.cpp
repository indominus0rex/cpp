#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ttt pair<string, array<int, 2>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = 1e9 + 7;
const ll INF64 = (ll) 1e18;


void add(int &x, int y) {
	if(x + y >= MOD)
		x = x - MOD + y;
	x += y;
}

int n, m, k;

void solve() {
	cin >> n >> m >> k;
	vector<vector<int>> a(n, vector<int>(m));
	for(int i = 0; i < n; i++)
		for(int j = 0; j < m; j++)
			cin >> a[i][j];
	vector<vector<vector<int>>> dp(n + 1, vector<vector<int>>(m + 1, vector<int>(k + 1, 0)));
	dp[0][0][a[0][0] % k] = 1;
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			for(int l = 0; l < k; l++) {
				if(dp[i][j][l] == 0)
					continue;
				if(i + 1 < n)
					add(dp[i + 1][j][(l + a[i + 1][j]) % k], dp[i][j][l]); 
					// dp[i + 1][j][(l + a[i + 1][j]) % k] = (dp[i + 1][j][(l + a[i + 1][j]) % k] + dp[i][j][l]) % MOD;
				if(j + 1 < m)
					add(dp[i][j + 1][(l + a[i][j + 1]) % k], dp[i][j][l]); 
					// dp[i][j + 1][(l + a[i][j + 1]) % k] = (dp[i][j + 1][(l + a[i][j + 1]) % k] + dp[i][j][l]) % MOD;
			}
		}
	}
	cout << dp[n - 1][m - 1][0] << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}