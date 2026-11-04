#include<bits/stdc++.h>
using namespace std;

int dp[1000005], sz = (int) 1e6 + 5, MOD = (int) 1e9 + 7;
int n, x, H[1005], S[1005];

//dp[x] = maximum number of page at price x

void solve() {
	cin >> n >> x;
	for(int i = 0; i < n; i++)
		cin >> H[i];
	for(int i = 0; i < n; i++)
		cin >> S[i];
	int res = 0;
	for(int i = 0; i < n; i++) {
		for(int j = x; j >= 0; j--) {
			if(j - H[i] >= 0) {
				dp[j] = max(dp[j], dp[j - H[i]] + S[i]);
				res = max(res, dp[j]);
			}
		}
	}
	cout << res;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}