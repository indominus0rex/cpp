#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ttt pair<string, array<int, 2>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = 1e9 + 7;
const ll INF64 = (ll) 1e18;

int n, k, a[200005];

void solve() {
	cin >> n >> k;
	int LOG = 1;
	while((1 << LOG) <= n)
		LOG++;
	vector<vector<int>> rmq(n, vector<int>(LOG, 0));
	for(int i = 0; i < n; i++) {
		cin >> a[i];
		if(i > 0)
			a[i] += a[i - 1];
	}
	for(int i = 0; i < n; i++) 
		rmq[i][0] = a[i];
	for(int i = 1; i < LOG; i++) 
		for(int j = (1 << i) - 1; j < n; j++) 
			rmq[j][i] = ceil(1.0 * (a[j] - a[j - (1 << i)]) / (1 << i));
	for(int i = 0; i < n; i++) 
		rmq[i][0] = 0;
	for(int i = 0; i < LOG; i++) {
		for(int j = 0; j < n; j++) 
			cout << rmq[j][i] << ' ';
		cout << '\n';
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}