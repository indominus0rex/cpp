#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<string, pair<int, int>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

// d < l < r < u

int m, n, s, d, p, dist[(int) 1e6 + 7];
vector<pii> g[(int) 1e6 + 7];
bool vis[(int) 1e6 + 7];


void solve() {
	cin >> n >> m;

	for(int i = 1; i <= m; i++) {
		int u, v, w;
		cin >> u >> v >> w;

		g[u].pb({v, w});
		g[v].pb({u, w});
	}

	cin >> s >> d >> p;

	priority_queue<pii> pq;
	pq.push({INT_MAX, s});

	while(!pq.empty()) {
		auto [t, u] = pq.top();
		pq.pop();

		if(u == d)
			break;

		if(vis[u])
			continue;

		vis[u] = true;
	
		for(auto [v, w] : g[u]) {
			if(!vis[v] && min(t, w) > dist[v]) {
				dist[v] = min(t, w);

				pq.push({dist[v], v});
			}
		} 
	}

	// for(int i = 1; i <= n; i++) 
	// 	cout << dist[i] << ' ';
	// cout << '\n';

	cout << ceil(p * 1.0 / (dist[d] - 1)) << '\n';
}


int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}