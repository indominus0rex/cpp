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

int f[(int) 1e6 + 7], n;
vector<int> g[(int) 1e6 + 7];
bool vis[(int) 1e6 + 7];

void solve() {
	cin >> n;

	for(int i = 1; i <= n; i++)
		cin >> f[i];

	for(int i = 1; i <= n; i++) {
		g[i].pb(i + 1);
		if(f[i] + i < (int) 1e6 + 5)
			g[i].pb(f[i] + i);
	}

	// for(int i = 1; i <= n; i++) {
	// 	for(int j = 0; j < g[i].size(); j++) 
	// 		cout << g[i][j] << ' ';
	// 	cout << '\n';
	// }

	priority_queue<pii, vector<pii>, greater<pii>> pq;
	pq.push({0, 1});

	while(!pq.empty()) {
		auto [s, u] = pq.top();
		pq.pop();

		if(u == n) {
			cout << s;
		
			return;
		}

		if(vis[u])
			continue;

		vis[u] = true;

		for(auto v : g[u])
			if(!vis[v])
				pq.push({s + 1, v});
	}
}


int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}