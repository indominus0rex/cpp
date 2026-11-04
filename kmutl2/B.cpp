#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ttt pair<string, array<int, 2>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

void solve() {
	int n, m;
	cin >> n >> m;
	vector<vector<array<int, 2>>> g(n + 1);
	for(int i = 0; i < m; i++) {
		int u, v, w;
		cin >> u >> v >> w;
		if(w < 0)
			swap(u, v);
		w = abs(w);
		g[u].push_back({v, w});
	}	
	vector<int> dist(n + 1, 0);
	vector<bool> vis(n + 1, false);
	queue<int> q;
	q.push(1);
	bool ok = true;
	while(!q.empty()) {
		int p = q.front();
		q.pop();
		for(auto [np, nw] : g[p]) {
			if(!vis[np]) {
				vis[np] = true;
				dist[np] = p + nw;
				q.push(np);
			}
			else
				ok = false;
		}
	}
	for(int i = 1; i <= n; i++) {
		int t = dist[i];
		int l = 1, r = i - 1;
		while(l <= r) {
			int mid = l + (r - l) / 2;
			if(dist[mid] == t) {
				ok = false;
				break;
			}		
			if(dist[mid] > t)
				r = mid - 1;
			else
				l = mid + 1;		
		}
		l = i + 1;
		r = n;
		while(l <= r) {
			int mid = l + (r - l) / 2;
			if(dist[mid] == t) {
				ok = false;
				break;
			}
			if(dist[mid] > t) 
				r = mid - 1;
			else
				l = mid + 1;
		}
	}
	cout << (ok ? "YES" : "NO") << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int t;
	cin >> t;
	while(t--)
		solve();

	return 0;
}