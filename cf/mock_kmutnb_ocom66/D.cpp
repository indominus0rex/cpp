#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define pii pair<int, int>

ll n, m, A[105][105], dp[105][105], k;
pii pa[105][105];

int main() {
	memset(dp, -0x3f, sizeof(dp));
	ios_base::sync_with_stdio(0);
	cin.tie(0);

	cin >> n >> m;
	for(int i = 0; i < m; i++) {
		ll u, v, w;
		cin >> u >> v >> w;
		A[u][v + n] = w;
	}
	cin >> k;
	ll res = 0, ex;
	dp[0][n] = A[0][n];
	for(int i = 0; i < n; i++) {
		for(int j = n - i; j <= n + i; j++) {
			for(int D : {-1, 0, 1}) {
				if(dp[i][j] + A[i + 1][j + D] >= dp[i + 1][j + D]) {
					dp[i + 1][j + D] = dp[i][j] + A[i + 1][j + D];
					pa[i + 1][j + D] = {i, j};
					res = max(res, dp[i + 1][j + D]);				
				}
			}
		}
	}
	cout << res << "\n";
	if(k == 0)
		return 0;
	for(int i = 0; i <= 2 * n; i++) {
		if(dp[n][i] == res) {
			ex = i;
		}
	}
	ll ni = n, nj = ex;
	vector<ll> path;
	while(true) {
		ll ti = pa[ni][nj].first, tj = pa[ni][nj].second;

		if(ti == 0 && tj == 0)
			break;

		// cout << ti << ' ' << tj << '\n';
		path.push_back(nj - tj);

		ni = ti;
		nj = tj;
	}
	reverse(path.begin(), path.end());
	for(int x : path)
		cout << x << ' ';

	return 0;
}