#include<bits/stdc++.h>
using namespace std;

#define ll long long

int n, m, t, dp[20][20], A[20][20], res = INT_MAX;
pair<int, int> pa[20][20];

void solve() {
	memset(dp, 0x3f, sizeof(dp));
	cin >> n >> m >> t;
	t--;
	for(int i = 0; i < n; i++) 
		for(int j = 0; j < m; j++)
			cin >> A[i][j];
	dp[t][0] = A[t][0];
	for(int k : {-1, 0, 1}) 
		if(t + k >= 0 && t + k < n)
			dp[t + k][1] = min(dp[t + k][1], dp[t][0] + A[t + k][1]); 
	int r;
	for(int i = 1; i < m - 1; i++) {
		for(int j = 0; j < n; j++) {
			for(int k : {-1, 0, 1}) {
				if(j + k >= 0 && j + k < n) {
					if(dp[j][i] + A[j + k][i + 1] < dp[j + k][i + 1]) {
						dp[j + k][i + 1] = dp[j][i] + A[j + k][i + 1];
						pa[j + k][i + 1] = {j, i};
						if(i == m - 2 && dp[j + k][i + 1] < res)
							r = j + k;
					}
					if(i == m - 2)
						res = min(res, dp[j + k][i + 1]);
				}
			}
		}
	}
	// for(int i = 0; i < n; i++) {
	// 	for(int j = 0; j < m; j++) 
	// 		cout << dp[i][j] << ' ';
	// 	cout << '\n';
	// }
	cout << res << '\n';
	int ni = r, nj = m - 1;
	vector<int> path;
	while(true) {
		path.push_back(A[ni][nj]);
		int ti = pa[ni][nj].first, tj = pa[ni][nj].second;
		if(tj == 0)
			break;
		ni = ti;
		nj = tj;
	}
	cout << A[t][0] << ' ';
	for(int i = path.size() - 1; i >= 0; i--)
		cout << path[i] << ' ';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}