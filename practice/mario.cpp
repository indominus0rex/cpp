#include<bits/stdc++.h>

using namespace std;

#define pii pair<int, int>

const int N = 1e6;
const int INF = 1e9;

int main() {
	// ios_base::sync_with_stdio(false);
	// cin.tie(nullptr);

	int n, m;
	cin >> n >> m;

	vector<vector<int>> v(n, vector<int>(m));
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			cin >> v[i][j];
		}
	}

	vector<vector<int>> dp(n, vector<int>(m, INF));
	for(int i = 0; i < m; i++) {
		dp[0][i] = v[0][i];
	}
	for(int i = 0; i < n - 1; i++) {
		for(int j = 0; j < m; j++) {
			for(int k : {-1, 0, 1}) {
				if(j + k >= 0 && j + k < m) {
					dp[i + 1][j + k] = min(dp[i + 1][j + k], dp[i][j] + v[i + 1][j + k]); 
				}
			}
		}
	}

	cout << *min_element(dp[n - 1].begin(), dp[n - 1].end()) << '\n';
}