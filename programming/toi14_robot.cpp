#include<bits/stdc++.h>

using namespace std;

#define ll long long

void printq(priority_queue<pair<ll, pair<ll, ll>>, vector<pair<ll, pair<ll, ll>>>, greater<pair<ll, pair<ll, ll>>>> pq) {
	while(!pq.empty()) {
		cout << pq.top().first << ' ';

		pq.pop();
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);	

	ll n, m;
	cin >> n >> m;

	vector<vector<char>> v(n, vector<char>(m));
	queue<pair<ll, ll>> q;
	vector<pair<ll, ll>> A;
	vector<vector<int>> dist(n, vector<int>(m, INT_MAX));

	for(ll i = 0; i < n; i++) {
		for(ll j = 0; j < m; j++) {
			cin >> v[i][j];

			if(v[i][j] == 'X') {
				q.push({i, j});
				dist[i][j] = 0;
			}

			if(v[i][j] == 'A') {
				A.push_back({i, j});
			}
		}
	}

	const ll dir[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};
	ll res[2] = {};

	while(!q.empty()) {
		auto [y, x] = q.front();
		q.pop();

		for(const auto& d : dir) {
			const int nx = x + d[1];
			const int ny = y + d[0];

			if(nx < m && nx >= 0 && ny < n && ny >= 0 && v[ny][nx] != 'W') {
				if(dist[y][x] + 1 < dist[ny][nx]) {
					dist[ny][nx] = dist[y][x] + 1;

					q.push({ny, nx});
				}
			}
		}
	}

	for(const auto& pos : A) {
		if(dist[pos.first][pos.second] == INT_MAX) {
			continue;
		}

		res[0]++;
		res[1] += 2 * dist[pos.first][pos.second];
	}

	cout << res[0] << ' ' << res[1];

	return 0;
}