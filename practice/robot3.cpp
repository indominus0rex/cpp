#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

// d < l < r < u

int g[1005][1005], dist[1005][1005], n, m, sy, sx, ey, ex; 
pii pa[1005][1005];
char c[1005][1005], toletter[4] = {'d', 'l', 'r', 'u'};

void dfs(int i, int j, int s = 0) {
	for(int k = 0; k < 4; k++) {
		auto d = dir[k];
		int ni = i, nj = j, cnt = 0;

		while(true) {
			int ti = ni + d[0], tj = nj + d[1];

			if(ti > n || ti < 1 || tj > m || tj < 1)
				break;

			if(g[ti][tj] == 1)
				break;

			if(ti == ey && tx == ex) 
		}
	}
}

void solve() {
	memset(dist, 0x3f, sizeof(dist)	);

	cin >> n >> m;

	for(int i = 1; i <= n; i++) 
		for(int j = 1; j <= m; j++) 
			cin >> g[i][j];

	cin >> sy >> sx >> ey >> ex;
	sy++; sx++; ey++; ex++;
	dist[sy][sx] = 0;
	pa[sy][sx] = {-1, -1};

	dfs(sy, sx);
	
}	



int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}