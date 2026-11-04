#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ttt pair<string, array<int, 2>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = 1e9 + 7;
const ll INF64 = (ll) 1e18;

int n, d[1000005], x[1000005], dist[1000005];
bool vis[1000005];
vector<pii> g[1000005];

void solve() {
	cin >> n;
	priority_queue<array<int, 2>> pq;
	for(int i = 1; i <= n; i++) 
		cin >> d[i];
	for(int i = 1; i <= n; i++){
		cin >> x[i];
		if(x[i] == i) {
			pq.push({d[i], i});
			dist[i] = d[i];
		}
		else
			g[x[i]].push_back({i, d[i]});
	}
	int res = 0;
	while(!pq.empty()) {
		auto [s, i] = pq.top();
		pq.pop();
		if(vis[i])
			continue;
		vis[i] = true;
		res = max(res, s);
		for(auto [j, ns] : g[i]) {
			if(!vis[j] && s + ns > dist[j]) {
				dist[j] = s + ns;
				pq.push({s + ns, j});
			}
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