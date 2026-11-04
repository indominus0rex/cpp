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

int dist[1005][1005][4], g[1005][1005], n, m, sy, sx, ey, ex;
pii pa[1005][1005][4];
bool ok = false;

void solve() {
	memset(dist, 0x3f, sizeof(dist));
	memset(pa, -1, sizeof(pa));

	cin >> n >> m;

	for(int i = 1; i <= n; i++) 
		for(int j = 1; j <= m; j++) 
			cin >> g[i][j];

	cin >> sy >> sx >> ey >> ex;
	sy++; sx++; ey++; ex++;
	dist[sy][sx] = 0;

	priority_queue<pair<int, pair<pair<int, int>, int>>, vector<pair<int, pair<pair<int, int>, int>>>, greater<pair<int, pair<pair<int, int>, int>>>> pq;
	for(int i = 0; i < 4; i++)
		pq.push({0, {{sy, sx}, i}});

	while(!pq.empty()) {
		int s = pq.top().first;
		int i = pq.top().second.first.first;
		int j = pq.top().second.first.second;
		int d = pq.top().second.second;
		pq.pop();



		if(s >= dist[i][j][d])
			continue;

		if(i == ey && j == ex)
			break;

		for(int k = 0; k < 4; k++) {
			if(k == d)
				continue;

			int ni = i, nj = j;
			bool ok = false;

			while(true) {
				
			}
		}
	}	
}	



int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}