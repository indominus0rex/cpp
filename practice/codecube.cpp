#include<bits/stdc++.h>

using namespace std;

#define pii pair<int, int>

const int N = 1e6;
const int INF = 1e9;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n;
	cin >> n;

	vector<pii> v(n);	
	for(auto &p : v)
		cin >> p.first >> p.second;
	// sort(v.begin(), v.end());

	vector<int> dp(N + 1, 0);
	for(auto &p : v) {
		dp[p.first]++;
		dp[p.second]--;
	}

	int ans = INT_MIN, sm = 0;
	for(int i = 0; i <= N; i++) {
		sm += dp[i];
		ans = max(ans, sm);
	}

	cout << ans;
}