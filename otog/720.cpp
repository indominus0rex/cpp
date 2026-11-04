#include<bits/stdc++.h>
using namespace std;

#define ll long long
const int MOD = 1e9 + 7;

unordered_map<string, ll> gasused;
unordered_map<string, vector<pair<string, ll>>> g;
unordered_map<string, ll> t, dist;
unordered_map<string, bool> vis;
ll n, m, A[50005], f;
string s, e; 

void solve() {
	priority_queue<pair<ll, pair<ll, string>>, vector<pair<ll, pair<ll, string>>>, greater<pair<ll, pair<ll, string>>>> pq;
	// queue<pair<ll, string>> q;
	cin >> n >> m >> s >> e >> f;
	for(int i = 0; i < n; i++) {
		gasused[to_string(i)] = 1e18;
		dist[to_string(i)] = 1e18;
	}
	dist[s] = 0;
	for(int i = 0; i < n; i++) {
		string temp1;
		ll temp2;
		cin >> temp1 >> temp2;
		t[temp1] = temp2;
	}
	for(int i = 0; i < m; i++) {
		string u, v;
		ll w;
		cin >> u >> v >> w;
		g[u].push_back({v, w});
		g[v].push_back({u, w});
	}
	pq.push({t[s], {0LL, s}});
	// q.push({0LL, s});
	// while(!q.empty()) {
	// 	auto [step, p] = q.front();
	// 	q.pop();
	// 	for(auto [np, nw] : g[p]) {
	// 		if(!vis1[np] && step + nw <= f) {
	// 			vis1[np] = true;
	// 			q.push({step + nw, np});
	// 		}
	// 	}
	// }
	while(!pq.empty()) {
		ll step = pq.top().first;
		ll gas = pq.top().second.first;
		string p = pq.top().second.second;
		pq.pop();
		if(step  > dist[p])
			continue;
		for(const auto &[np, nw] : g[p]) { 
			if(gas + nw < gasused[np] && gas + nw <= f && max(step, t[np]) <= dist[np]) {
				dist[np] = max(step, t[np]);
				gasused[np] = gas + nw;
				pq.push({dist[np], {gas + nw, np}});
			}
		}
	}
	// for(auto [k, v] : dist)
	// 	cout << k << ' ' << v << '\n';
	// for(auto [k, v] : gasused)
	// 	cout << k << ' ' << v << '\n';
	cout << dist[e] << ' ' << gasused[e];
}	

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}