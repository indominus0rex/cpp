#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ttt pair<string, array<int, 2>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

int n, total, a[1505];
bool dp[300005];

void solve() {
	cin >> n;
	for(int i = 0; i < n; i++) {
		cin >> a[i];
		total += a[i];
	}
	//different = abs(total - 2 * sum);
	dp[0] = true;
	for(int i = 0; i < n; i++) 
		for(int j = 300000; j >= 0; j--)
			if(j - a[i] >= 0 && (dp[j - a[i]] || dp[j])) 
				dp[j] = true;
	int res = INT_MAX;
	for(int i = 0; i <= total; i++)
		if(dp[i])
			res = min(res, abs(total - 2 * i));
	cout << res;
}		



int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}