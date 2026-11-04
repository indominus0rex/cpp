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
int jukim[20005], dist[20005];

vector<pii> g[200005];
bool vis[20005];

void solve() {
	memset(dist, 0x3f, sizeof(dist));

	cin >> n >> m >> k >> p;

	dist[p] = 0;

	for(int i = 1; i <= k; i++)
		cin >> jukim[i];

	for(int i = 1; i <= m; i++) {
		int u, v, w;
		cin >> u >> v >> w;

		g[u].pb({v, w});
		g[v].pb({u, w}); // child -> parent
	}

	priority_queue<pii> pq;
	pq.push({0, p});

	while(!pq.empty()) {
		auto [s, u] = pq.top();
		pq.pop();

		cout << s << ' ' << u << '\n';

		if(vis[u] || g[u].size() <= 0)
			continue;

		vis[u] = true;

		for(auto [w, v] : g[u]) {
			if(!vis[v] && s + w < dist[v]) {
				dist[v] = s + w;

				pq.push({dist[v], v});
			}
		}
	}

	for(int i = 1; i <= n; i++) 
		cout << dist[i] << ' ';
	cout << '\n';

	for(int i = 1; i <= k; i++)
		cout << dist[jukim[i]] << ' ';
	cout << '\n';
}


int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}