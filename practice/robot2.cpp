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

// d < l < r < u

int g[1005][1005], n, m, sy, sx, ey, ex, dist[1005][1005]; 
bool vis[1005][1005];

void solve() {
	memset(dist, 0x3f, sizeof(dist));
	cin >> n >> m;

	for(int i = 1; i <= n; i++) 
		for(int j = 1; j <= m; j++) 
			cin >> g[i][j];

	cin >> sy >> sx >> ey >> ex;
	sy++; sx++; ey++; ex++;
	dist[sy][sx] = 0;


	const char toletter[4] = {'d', 'l', 'r', 'u'};
	priority_queue<lol, vector<lol>, greater<lol>> pq;
	pq.push({0, {"", {sy, sx}}});

	vector<string> res;

	while(!pq.empty()) {
		int t = pq.top().first;
		string s = pq.top().second.first;
		int i = pq.top().second.second.first;
		int j = pq.top().second.second.second;
		pq.pop();

		// cout << s << ' ' << i << ' ' << j << '\n';

		if(vis[i][j] || t > dist[i][j])
			continue;

		vis[i][j] = true;

		for(int k = 0; k < 4; k++) {
			auto d = dir[k];
			int ni = i, nj = j, cnt = 0;
			bool ok = false;

			while(true) {
				int ti = ni + d[0], tj = nj + d[1];

				// if(ni == ey && nj == ex) {
				// 	char c = to
				// }

				if(ti > n || ti < 1 || tj > m || tj < 1)
					break;

				if(g[ti][tj] == 1)
					break;

				if(ti == ey && tj == ex) {
					char c = toletter[k];
					if(s[s.size() - 1] != c)
						s += c;

					if(t + cnt <= dist[ti][tj]) {
						dist[ti][tj] = t + cnt;
						res.pb(s);
					}

					// cout << s << '\n';

					break;
				}

				cnt++;
				ni = ti;
				nj = tj;
			}

			if(cnt == 0)
				continue;

			if(!vis[ni][nj] && t + cnt <= dist[ni][nj])  {
				dist[ni][nj] = t + cnt;

				pq.push({t + cnt, {s + toletter[k], {ni, nj}}});
			}
		}
	}

	if(res.size() == 0) {
		cout << "NO";

		return;
	}

	sort(res.begin(), res.end());
	
	cout << res[0];
}



int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}