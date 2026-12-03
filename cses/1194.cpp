#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, m;
	cin >> n >> m;
	vector<string> v(n);
	queue<pair<int, int>> a;
	vector<pair<int, int>> b;
	for (int i = 0; i < n; i++) {
		cin >> v[i];
		for (int j = 0; j < m; j++) {
			char c = v[i][j];
			if (c == 'A') {
				a.push({i, j});
			}
			else if (c == 'M') {
				b.push_back({i, j});
			}
		}
	}
	//find exit
	queue<array<int, 3>> aa;
	aa.push({a.front().first, a.front().second, 0});
	vector<vector<int>> dis(n + 1, vector<int>(m + 1, INT_MAX));
	dis[aa.front()[0]][aa.front()[1]] = 0;
	set<pair<int, int>> s;
	while (!aa.empty()) {
		auto [d, y, x] = aa.front();
		aa.pop();
		if (y == 0 || y == n - 1 || x == 0 || x == m - 1) {
			s.insert({y, x});
			continue;
		}
		vector<pair<int, int>> dir = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
		for (auto [dy, dx] : dir) {
			int ny = dy + y;
			int nx = dx + x;
			if (ny >= n || ny < 0 || nx >= m || nx < 0) {
				continue;
			}
			if (d + 1 < dis[ny][nx] && v[ny][nx] != '#' && v[ny][nx] != 'M') {
				dis[ny][nx] = d + 1;
				aa.push({d + 1, ny, nx});
			}
		}
	}
	//check if monster has less distance to end
	for (auto [y, x] : b) {
		queue<array<int, 3>> q;
		q.push({0, y, x});
		vector<vector<bool>> vis(n + 1, vector<int>(m + 1, false))
		while (!q.empty() && ok) {
			auto [d, ky, kx] = q.front();
			q.pop();
			if (s.find({ky, kx}) != s.end()) {
				if (dis[ky][kx] >= d) {
					s.erase({ky, kx});
					continue;
				}
			}
			vector<pair<int, int>> dir = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
			for (auto& [dy, dx] : dir) {
				int ny = ky + dy;
				int nx = kx + dx;
				if (!vis[ny][nx] && v[ny][nx] != '#') {
					vis[ny][nx] = true;
					q.push({d + 1, ny, nx});
				}
			}
		}
	}

	return 0;
}