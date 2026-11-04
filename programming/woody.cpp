#include<bits/stdc++.h>
using namespace std;

#define ll long long

ll n, x, y, X[1005], Y[1005], C[1005], dp[1005][1005];

//dp[i][j] minimum time needed to reach (i, j)

void solve() {
	memset(dp, 0x3f, sizeof(dp));
	cin >> n >> x >> y;
	int smx = 0, smy = 0;
	for(int i = 0; i < n; i++) {
		cin >> X[i] >> Y[i] >> C[i];
		smx += X[i];
		smy += Y[i];
	} 
	if(smx < x || smy < y) {
		cout << -1;
		return;
	}
	dp[0][0] = 0;
	for(int k = 0; k < n; k++) {
		for(int i = y; i >= 0; i--) {
			for(int j = x; j >= 0; j--) {
				int ii = min(y, i + Y[k]), jj = min(x, j + X[k]);
				dp[ii][jj] = min(dp[ii][jj], dp[i][j] + C[k]);
			}
		}
	}
	// for(int i = 0; i <= 3*y; i++) {
	// 	for(int j = 0; j <= 3*x; j++) {
	// 		cout << dp[i][j] << ' ';
 	// 	}
 	// 	cout << '\n';
	// }
	cout << dp[y][x];
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}