#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

int dist_from_end[10005];
int n, m, x, y, z;

bool vis1[10005], vis2[10005];

vector<pii> g[100005];

void solve() {
	memset(dist_from_end, 0x3f, sizeof(dist_from_end));

	cin >> n >> m >> x >> y >> z;
	for(int i = 0; i < m; i++) {
		int u, v, w;
		cin >> u >> v >> w;

		g[u].pb({v, w});
		g[v].pb({u, w});
	} 

	priority_queue<pii, vector<pii>, greater<pii>> pq1;
	pq1.push({0, y});
	dist_from_end[y] = 0;

	while(!pq1.empty()) {
		auto [s, u] = pq1.top();
		pq1.pop();

		if(vis1[u])
			continue;

		vis1[u] = true;

		for(auto [v, c] : g[u]) {
			if(!vis1[v] && s + c < dist_from_end[v]) {
				dist_from_end[v] = s + c;
				pq1.push({dist_from_end[v], v});
			}
		}
	}

	// for(int i = 0; i < n; i++)
	// 	cout << dist_from_end[i] << ' ';
	// cout << '\n';

	priority_queue<pii> pq2;
	pq2.push({z, x});

	int res[3] = {-1, INT_MAX, INT_MAX};

	while(!pq2.empty()) {
		auto [s, u] = pq2.top();
		pq2.pop();

		if(u == y) {
			cout << y << ' ' << z - s << ' ' << 0;

			return;
		}

		if(vis2[u])
			continue;

		vis2[u] = true;

		for(auto [v, c] : g[u]) {
			if(s - c < 0) {
				if(dist_from_end[u] < res[2]) {
					res[2] = dist_from_end[u];
					res[1] = z - s;
					res[0] = u;
				}

				if(dist_from_end[u] == res[2]) {
					if(res[0] > u) {
						res[0] = u;
						res[1] = z - s;
					}
				}
			}
		}

		for(auto [v, c] : g[u]) 
			if(s - c >= 0 && !vis2[v]) 
				pq2.push({s - c, v});
	}

	for(auto x : res)
		cout << x << ' '; 
}


int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}