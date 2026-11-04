#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<string, pair<int, int>>
#define tiii tuple<int, int, int>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;


int n, m, dist[int(2e5) + 1];
vector<pii> g[int(1e6) + 1];
bool vis[int(2e5) + 1];

void solve() {
	cin >> n >> m;

	for(int i = 0; i < m; i++) {
		int u, v, w;
		cin >> u >> v >> w;

		g[u].pb({v, w - 1});
		g[v].pb({u, w - 1});
	}

	priority_queue<pii> pq;
	pq.push({0, 1});
	ll res = 0LL;

	while(!pq.empty()) {
		auto [s, u] = pq.top();
		pq.pop();

		// cout << s << ' ' << u << '\n';

		if(vis[u])
			continue;

		vis[u] = true;
		res += s;

		for(const auto &[v, w] : g[u]) {
			if(!vis[v] && w > dist[v]) {
				dist[v] = w;
				
				pq.push({dist[v], v});
			}
		}
	}

	// for(int i = 1; i <= n; i++)
	// 	cout << dist[i] << ' ';
	// cout << '\n';

	cout << res;
}


int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}