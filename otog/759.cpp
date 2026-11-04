#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long

const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;
const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};

vector<int> d[50005];

int a[50005], c[50005], dist[50005];
int n, m, k, cnt = 0;
bool vis[50005];

void solve() {
	memset(dist, 0x7f, sizeof(dist));

	cin >> n >> m >> k;

	vector<priority_queue<pii, vector<pii>, greater<pii>>> vq(k);

	for(int i = 0; i < k; i++)
		cin >> a[i];

	for(int i = 0; i < n; i++) 
		cin >> c[i];

	for(int i = 0; i < k; i++) {
		vq[i].push({c[a[i]], a[i]});
		dist[a[i]] = c[a[i]];
	} 

	for(int i = 0; i < m; i++) {
		int u, v;
		cin >> u >> v;

		d[u].pb(v);
		d[v].pb(u);
	}

	auto bfs = [&](priority_queue<pii, vector<pii>, greater<pii>> &pq) {
		while(!pq.empty()) {
			auto [s, u] = pq.top();
			pq.pop();

			// cout << s << ' ' << u << '\n';

			if(s > dist[u])
				continue;

			for(int v : d[u]) {
				if(s + c[v] <= dist[v]) {
					dist[v] = s + c[v];
					
					// for(int i = 0; i < n; i++)
					// 	cout << dist[i] << ' ';
					// cout << '\n';

					pq.push({dist[v], v});
				}
			} 
		}
	};

	for(auto pq : vq) 
		bfs(pq);

	// for(int i = 0; i < n; i++)
	// 	cout << dist[i] << ' ';
	// cout << '\n';

	ll res = 0;

	for(int i = 0; i < n; i++) 
		res += dist[i];

	cout << res;
}


int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}