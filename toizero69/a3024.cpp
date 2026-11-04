#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<int, pair<string, pair<int, int>>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

int n, m;
pii p[2005];

void solve() {
	cin >> n >> m;

	for(int i = 1; i <= n; i++) {
		int u, v;
		cin >> u >> v;

		p[i] = {u, v};
	}

	sort(p, p + n);

	int mn = INT_MIN, mx = INT_MAX, cnt = 0;

	for(int i = 1; i <= n; i++) {
		int s = p[i].first, t = p[i].second;

		if(s >= mx) {
			mn = s;
			mx = t; 
			cnt++;
			continue;
		}

		mn = max(mn, s);
		mx = min(mx, t);
	}

	if(mn < mx)
		cnt++;

	cout << cnt;
}

// 3 6 7 11 16
// 9 14 25 18 21

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}