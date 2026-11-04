#include<bits/stdc++.h>

#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long

const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	ll n, m;
	cin >> n >> m;

	vector<vector<pair<ll, ll>>> V(n + 1);

	for(ll i = 0; i < m; i++) {
		ll u, v, w;
		cin >> u >> v >> w;

		V[u].pb({v, w});
	}

	// for(ll i = 1; i <= n; i++) {
	// 	for(auto [e, c] : V[i]) 
	// 		cout << e << ' ' << c << ' ';
	// 	cout << '\n';
	// }

	vector<ll> dist(n + 1, INF64);
	vector<bool> vis(n + 1, false);
	priority_queue<pll, vector<pll>, greater<pll>> pq;
	dist[1] = 0;
	pq.push({0, 1});

	while(!pq.empty()) {
		auto [s, u] = pq.top();
		pq.pop();

		// cout << s << ' ' << u << '\n';

		if(vis[u] || s > dist[u])
			continue;

		vis[u] = true;

		for(auto [e, cost] : V[u]) {
			if(!vis[e] && s + cost < dist[e]) {
				dist[e] = cost + s;
				pq.push({s + cost, e});
			}
		}
	}

	for(ll i = 1; i <= n; i++) 
		cout << dist[i] << ' ';

	return 0;
}