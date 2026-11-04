#include<bits/stdc++.h>

using namespace std;

#define i64 long long

int n, m, k, dist[200005];
vector<int> g[200005];
bool vis[200005];
string p;

inline void solve() {
	memset(dist, 0x3f, sizeof(dist));
	cin >> n >> m >> k >> p;
	for(int i = 0; i < m; i++) {
		int u, v;
		cin >> u >> v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	map<char, priority_queue<i64, vector<i64>, greater<i64>>> mp;
	priority_queue<array<i64, 2>, vector<array<i64, 2>>, greater<array<i64, 2>>> pq;
	pq.push({0, 1});
	dist[1] = 0;
	while(!pq.empty()) {
		auto [d, p] = pq.top();
		pq.pop();
		if(vis[p])
			continue;
		vis[p] = true;
		for(int np : g[p]) {
			if(!vis[np] && d + 1 < dist[np]) {
				dist[np] = d + 1;
				pq.push({dist[np], np});
			}
		}
	}
	for(int i = 1; i <= n; i++) {
		mp[p[i - 1]].push(dist[i]);
	}
	string s;
	cin >> s;
	i64 res = 0;
	for(char c : s) {
		if(!mp[c].empty()) {
			res += 2 * mp[c].top();
			mp[c].pop();
		}
		else {
			cout << -1 << '\n';
			return;
		}
	}
	cout << res;
}	

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}