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

int n, k, a[10005], memo[10005][105];

int recur(int i, int j) {
	if(i >= n)
		return 0;
	if(memo[i][j] != -1)
		return memo[i][j];
	int ans = 0;
	if(j + 1 <= k)
		ans = recur(i + 1, j + 1) + a[i];
	ans = max({ans, recur(i + 2, j) + a[i], recur(i + 1, j)});
	return memo[i][j] = ans;
}

void solve() {
	memset(memo, -1, sizeof(memo));
	cin >> n >> k;
	for(int i = 0; i < n; i++)
		cin >> a[i];
	cout << recur(0, 0) << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}