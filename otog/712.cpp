#include<bits/stdc++.h>

using namespace std;

#define ll long long

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);	

	ll n, m;
	cin >> n >> m;

	vector<vector<ll>> v(n, vector<ll>(m));
	for(ll i = 0; i < n; i++) {
		for(ll j = 0; j < m; j++) {
			cin >> v[i][j];
		}
	}

	const ll dir[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

	priority_queue<tuple<ll, ll, ll>, vector<tuple<ll, ll, ll>>, greater<tuple<ll, ll, ll>>> pq;
	pq.push({0, 0, 0});
	vector<vector<ll>> dist(n, vector<ll>(m, (ll)1e18));

	while(!pq.empty()) {
		auto [s, y, x] = pq.top();
		pq.pop();

		if(!(v[y][x] & 1) || s > dist[y][x]) {
			continue;
		}

		if(y == n - 1 && x == m - 1) {
			cout << s;

			return 0;
		}

		for(auto& d : dir) {
			ll nx = x + d[1], ny = y + d[0];

			if(nx >= m || nx < 0 || ny >= n || ny < 0) {
				continue;
			}

			if((v[ny][nx] & 1) && s + 1 < dist[ny][nx]) {
				dist[ny][nx] = s + 1;
				pq.push({s + 1, ny, nx});
			}
		}
	}

	cout << -1;

	return 0;
}