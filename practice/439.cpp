#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<string, pair<int, int>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

// d < l < r < u

int v[1e6 + 5], n;
pii dp[1e6 + 5]; // {step, energy}

void solve() {
	memset(dp, 0x3f, sizeof(dp));

	cin >> n;

	for(int i = 1; i <= n; i++) 
		cin >> v[i];

	for(int i = 1; i <= n; i++) {
		if(i + dp[i].first <= n) {
			if(dp[i].first + 1 < dp[i + dp[i].first].first) {
				dp[i + dp[i].first].first = dp[i].first + 1;
				dp[i + dp[i].first].second = 0;

				continue;
			}
 		}

 		if(i + 1 <= n) {
 			if(dp[i].first + 1 < dp[i + 1].first) {
 				dp[i + 1].first = dp[i].first + 1;
 				dp[i + 1].second = dp[i].second + v[i + 1];
 			}
 		}
	}

	cout << dp[n];
}



int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}