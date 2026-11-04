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
vector<int> a, b;
vector<pii> c;

void solve() {
	cin >> n >> m;

	int xm = 0, ym = 0;

	for(int i = 1; i <= n; i++) {
		for(int j = 1; j <= m; j++) {
			int x;
			cin >> x;

			if(x == 1) {
				c.pb({i, j});
				a.pb(i);
				b.pb(j);
				ym += i;
				xm += j;
			}
		}
	} 

	sort(a.begin(), a.end());
	sort(b.begin(), b.end());

	int sz = a.size();	
	if(sz % 2 == 1) {
		ym = a[sz / 2];
		xm = b[sz / 2];
	}
	else {
		ym = (a[sz / 2 - 1] + a[sz / 2]) / 2;
		xm = (b[sz / 2 - 1] + b[sz / 2]) / 2;
	}

	ll dist = 0;

	for(auto [y, x] : c) 
		dist += abs(y - ym) + abs(x - xm);

	cout << dist;
}



int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}