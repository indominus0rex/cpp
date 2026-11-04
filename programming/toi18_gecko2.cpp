#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

int n, m, k, p;
int G[20005], dist[200005], pa[20005], d[20005];
vector<pii> g[200005];
bool vis[20005], vis2[20005];

void solve() {
	memset(dist, 0x3f, sizeof(dist));
	memset(pa, -1, sizeof(pa));
	memset(d, -1, sizeof(d));

	cin >> n >> m >> k >> p;

	for(int i = 1; i <= k; i++)
		cin >> G[i];

	for(int i = 1; i <= m; i++) {
		int u, v, w;
		cin >> u >> v >> w;

		g[v].pb({u, w});
		g[u].pb({v, w});
	}

	priority_queue<pii, vector<pii>, greater<pii>> pq;
	pq.push({0, p});
	dist[p] = 0;

	// vector<vector<int>> pa(20005);

	while(!pq.empty()) {
		auto [s, u] = pq.top();
		pq.pop();

		if(vis[u])
			continue;

		vis[u] = true;

		for(auto [v, w] : g[u]) {
			if(!vis[v] && s + w < dist[v]) {
				dist[v] = s + w;
				pa[v] = u;

				pq.push({dist[v], v});
			} 
		}
	}

	for(int i = 1; i <= k; i++) 
		cout << dist[G[i]] << ' ';
	cout << '\n';

	// for(int i = 0; i < n; i++)
	// 	cout << pa[i] << ' ';
	// cout << '\n';

	priority_queue<pii, vector<pii>, greater<pii>> pq2;	
	int maxN = 0;

	for(int i = 1; i <= k; i++) 
		pq2.push({0, G[i]});

	while(!pq2.empty()) {
		auto [h, u] = pq2.top();
		pq2.pop();


		if(u == p)
			continue;

		// cout << h << ' ' << u << '\n';
		d[u] = max(d[u], h);	
		maxN = max(maxN, h);

		int v = pa[u];

		if(h + 1 > d[v]) {
			d[v] = h + 1;

			pq2.push({h + 1, v});
		}
	}

	// for(int i = 0; i < n; i++)
	// 	cout << d[i] << ' ';
	// cout << '\n';

	vector<pii> res;

	for(int i = 0; i <= maxN; i++) {
		for(int j = 0; j < n; j++) {
			if(d[j] == i) {
				int u = j, v = pa[j];

				res.pb({min(u, v), max(u, v)});
			}
		}
	}

	cout << res.size() << '\n';

	for(auto [x, y] : res) 
		cout << x << ' ' << y << '\n';
}	



int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}