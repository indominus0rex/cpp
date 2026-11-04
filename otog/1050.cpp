#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

ll n, m, q, s, t;
vector<pll> g[200005];
bool vis[100005];
ll from_end[100005], from_start[100005];
pll p[200005];
ll EW[200005];

void solve() {
	memset(from_end, 0x7f, sizeof(from_end));
	memset(from_start, 0x7f, sizeof(from_start));

	cin >> n >> m >> q >> s >> t;

	from_end[t] = 0LL;
	from_start[s] = 0LL;

	for(ll i = 0; i < m; i++) {
		ll u, v, w;
		cin >> u >> v >> w;

		EW[i] = w;
		p[i] = {u, v};
		g[u].pb({v, w});
		g[v].pb({u, w});
	} 	

	priority_queue<pll, vector<pll>, greater<pll>> pq;
	pq.push({0LL, t});

	while(!pq.empty()) {
		auto [h, u] = pq.top();
		pq.pop();

		if(vis[u])
			continue;

		vis[u] = true;

		for(auto [v, w] : g[u]) {
			if(!vis[v] && h + w < from_end[v]) {
				from_end[v] = h + w;

				pq.push({from_end[v], v});
			}
		}
	}

	memset(vis, false, sizeof(vis));
	pq.push({0LL, s});

	while(!pq.empty()) {
		auto [h, u] = pq.top();
		pq.pop();

		if(vis[u])
			continue;

		vis[u] = true;

		for(auto [v, w] : g[u]) {
			if(!vis[v] && h + w < from_start[v]) {
				from_start[v] = h + w;

				pq.push({from_start[v], v});
			}
		}
	}

	for(ll i = 0; i < q; i++) {
		ll x;
		cin >> x;

		cout << min(from_start[p[x].first] + EW[x] + from_end[p[x].second], from_start[p[x].second] + EW[x] + from_end[p[x].first]) << '\n';
	}
}	



int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}