#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define pll pair<ll, ll>

const ll N = 30;
const ll INF = (ll)1e18;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	vector<ll> dp(N + 1, 0);
	dp[1] = 7;
	dp[2] = -2;
	dp[3] = -2;

	for(int i = 4; i <= N; i++) {
		dp[i] = dp[i - 2] * 3 + dp[i - 3] * 4;
	}

	int n;
	cin >> n;

	cout << dp[n];

}