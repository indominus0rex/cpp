#include<bits/stdc++.h>
using namespace std;

const int INF = 1e9 + 10;

int main() {
	int n, x;
	cin >> n >> x;
	vector<int> v(n);
	for(int &y : v)
		cin >> y;
	vector<int> dp(x + 1, INF);
	dp[x] = 0;
	for(int i = x; i >= 0; i--) {
		for(int &y : v) {
			if(i - y >= 0)
				dp[i - y] = min(dp[i - y], dp[i] + 1);
		}
	}
	if(dp[0] >= INF)
		cout << -1;
	else
		cout << dp[0];
	return 0;
}