#include<bits/stdc++.h>
using namespace std;

int dp[1000005], sz = (int) 1e6 + 5, MOD = (int) 1e9 + 7;
int n, x, C[105];

void solve() {
	memset(dp, 0x3f, sizeof(dp));
	cin >> n >> x;
	for(int i = 0; i < n; i++)
		cin >> C[i];
	dp[0] = 0;
	for(int i = 0; i <= x; i++) {
		for(int c : C) {
			if(i + c <= x)
				dp[i + c] = min(dp[i + c], dp[i] + 1);
		}
	}
	if(dp[x] > 1000000)
		cout << -1;
	else
		cout << dp[x];
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}