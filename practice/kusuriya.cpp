#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define pll pair<ll, int>

const ll INF = (ll)1e18;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n, m;
	cin >> n >> m;
	int full = (1 << m) - 1;
	vector<ll> v(full + 1, INF);
	for(int i = 0; i < n; i++) {
		int t;
		cin >> t;
		int k = 1000;
		for(int j = 0; j < m; j++) {
			int y;
			cin >> y;
			if(y != 0)
				k += (1 << j);
		}
		v[k] = min(v[k], t);
	}
	vector<pll> w;
	for(int i = 1; i <= full; i++) 
		if(v[i] != INF)
			w.push_back({v[i], i});
	vector<ll> dp(full + 1, INF);
	dp[0] = 0;
	for(int i = 0; i <= full; i++) {
		if(dp[i] == INF)
			continue;
		for(auto &[w, t] : w) {
			int k = i | t;
			dp[k] = min(dp[k], dp[i] + w);
		}
	}
	cout << dp[full];
	return 0;
}