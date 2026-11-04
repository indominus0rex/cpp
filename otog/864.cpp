#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

ll n, k, q, x;
ll E[100005];
vector<ll> g[500005];
ll dist[100005];
bool vis[100005];

void solve() {
	memset(dist, 0x3f, sizeof(dist));

	cin >> n >> k >> q >> x;

	for(int i = 1; i <= n; i++)
		cin >> E[i];

	for(int i = 0; i < k; i++) {
		int u, v;
		cin >> u >> v;

		g[u].pb(v);
	}

	priority_queue<pii, vector<pii>, greater<pii>> pq;
	pq.push({E[x], x});
	dist[x] = E[x];
 
	while(!pq.empty()) {
		auto [e, u] = pq.top();
		pq.pop();

		if(vis[u])
			continue;

		vis[u] = true;

		for(auto v : g[u]) {
			if(!vis[v] && e + E[v] < dist[v]) {
				dist[v] = e + E[v];
				pq.push({dist[v], v});
			}
		}
	}

	for(int i = 0; i < q; i++) {
		int q;
		cin >> q;

		cout << dist[q] << '\n';
	}
}


int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}