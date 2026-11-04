#include<bits/stdc++.h>
using namespace std;

const int mod = 1e9 + 7;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(nullptr);	

	int n, m;
	cin >> n >> m;
	vector<int> v(n);
	for(int i = 0; i < n; i++) {
		cin >> v[i];
	}
	
	vector<vector<int>> dp(n, vector<int>(m + 1, 0));

	for(int x = 1; x <= m; x++) {
		if(v[0] == 0 || v[0] == x) {
			dp[0][x] = 1;
		}
	}

	for(int i = 1; i < n; i++) {
		for(int x = 1; x <= m; x++) {
			if(v[i] == 0 || v[i] == x) {
				for(int y : {x - 1, x, x + 1}) {
					if(1 <= y && y <= m) {
						dp[i][x] = (dp[i][x] + dp[i - 1][y]) % mod;
					}
				}
			}
		}
	}

	int ans = 0;
	for(int x = 1; x <= m; x++) {
		ans = (ans + dp[n - 1][x]) % mod;
	}

	cout << ans;

	return 0;
}