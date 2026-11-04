#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

ll n, m, a, b, c, d;

vector<pll> g[100005];
ll from_end[100005], from_start[100005], dist[100005];
bool vis[100005], can_not_go[100005];


void solve() {
	memset(from_end, 0x7f, sizeof(from_end));
	memset(from_start, 0x7f, sizeof(from_start));
	memset(dist, 0x7f, sizeof(dist));

	cin >> n >> m;

	for(int i = 0; i < m; i++) {
		ll u, v, w;
		cin >> u >> v >> w;

		g[u].pb({v, w});
		g[v].pb({u, w});
	}

	cin >> a >> b >> c >> d;

	from_start[a] = 0LL;
	from_end[b] = 0LL;
 
	priority_queue<pll, vector<pll>, greater<pll>> pq;
	pq.push({0LL, a});

	while(!pq.empty()) {
		auto [s, u] = pq.top();
		pq.pop();

		if(vis[u])
			continue;

		vis[u] = true;

		for(auto [v, w] : g[u]) {
			if(!vis[v] && s + w < from_start[v]) {
				from_start[v] = s + w;

				pq.push({from_start[v], v});
			}
		}
	}

	pq.push({0LL, b});
	memset(vis, false, sizeof(vis));

	while(!pq.empty()) {
		auto [s, u] = pq.top();
		pq.pop();

		if(vis[u])
			continue;

		vis[u] = true;

		for(auto [v, w] : g[u]) {
			if(!vis[v] && s + w < from_end[v]) {
				from_end[v] = s + w;

				pq.push({from_end[v], v});
			}
		}
	}

	// for(int i = 1; i <= n; i++)
	// 	cout << from_start[i] << ' ';
	// cout << '\n';

	// for(int i = 1; i <= n; i++)
	// 	cout << from_end[i] << ' ';
	// cout << '\n';

	ll limit = from_start[b];

	for(int i = 1; i <= n; i++) 
		if(from_start[i] + from_end[i] == limit)
			can_not_go[i] = true;

	// for(int i = 1; i <= n; i++) 
	// 	cout << can_not_go[i] << ' ';

	memset(vis, false, sizeof(vis));
	dist[c] = 0LL;

	pq.push({0LL, c});

	while(!pq.empty()) {
		auto [s, u] = pq.top();
		pq.pop();

		if(vis[u] || can_not_go[u])
			continue;

		vis[u] = true;

		for(auto [v, w] : g[u]) {
			if(!vis[v] && s + w < dist[v] && !can_not_go[v]) {
				dist[v] = s + w;

				pq.push({dist[v], v});
			}
		}
	}

	// for(int i = 1; i <= n; i++)
	// 	cout << dist[i] << ' ';
	// cout << '\n';

	cout << (vis[d] ? dist[d] : -1);
}	



int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}