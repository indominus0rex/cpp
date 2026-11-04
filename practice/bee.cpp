#include<bits/stdc++.h>

using namespace std;

#define pii pair<int, int>

const int N = 24;
const int INF = 1e9;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	vector<pii> dp(N + 1);
	dp[0] = {1, 0}; // worker soldier
	
	for(int i = 1; i <= N; i++) {
		dp[i].first = dp[i - 1].first + dp[i - 1].second + 1;
		dp[i].second = dp[i - 1].first;
	}		

	int n = 0;
	cin >> n;
	while(n != -1) {

		cout << dp[n].first << ' ' << dp[n].first + dp[n].second + 1 << '\n';
		cin >> n;
	}
}