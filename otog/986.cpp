#include<bits/stdc++.h>
using namespace std;

#define ll long long
const int MOD = 1e9 + 7;

ll n, m, s, dp[100005][105], A[100005][105], t;
bool vis[100005][105];

void solve() {
	cin >> n >> m >> s;
	for(int i = 0; i < m; i++) {
		ll u, v, w;
		cin >> u >> v >> w;
		A[u][v - 1] = w;
		t = max(t, u);
	}
	// for(int i = 0; i <= t; i++) {
	// 	for(int j = 0; j < n; j++)
	// 		cout << A[i][j] << ' ';
	// 	cout << '\n';
	// }
 	ll res = 0;
	vis[0][s - 1] = 1;
	for(int i = 0; i <= t - 1; i++) {
		for(int j = 0; j < n; j++) {
			if(vis[i][j]) {
				for(int k : {-1, 0, 1}) {
					if(j + k >= 0 && j + k < n) {
						dp[i + 1][j + k] = max(dp[i + 1][j + k], dp[i][j] + A[i + 1][j + k]);
						vis[i + 1][j + k] = 1;
					}
				}
			}
		}
	}
	// for(int i = 0; i <= t; i++) {
	// 	for(int j = 0; j < n; j++) {
	// 		cout << dp[i][j] << ' ';
	// 	}	
	// 	cout << '\n';
	// }
	for(int i = 0; i < n; i++)
		res = max(res, dp[t][i]);
	cout << res;
}	

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}