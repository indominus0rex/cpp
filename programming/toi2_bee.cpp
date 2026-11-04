#include<bits/stdc++.h>
using namespace std;

#define ll long long

int sz = 30;
pair<int, int> dp[30];

void solve() {
	dp[0] = {0, 1};
	for(int i = 1; i <= sz; i++) 
		dp[i] = {dp[i - 1].second, dp[i - 1].first + dp[i - 1].second + 1};
	while(true) {
		int x;
		cin >> x;
		if(x == -1)
			return;
		cout << dp[x].second << ' ' << dp[x + 1].second << '\n';
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}