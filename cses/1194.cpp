#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, m;
	cin >> n >> m;
	vector<string> v(n);
	set<pair<int, int>> ends;
	queue<array<int, 3>> q;
	vector<pair<int, int>> a;
	for (int i = 0; i < n; i++) {
		cin >> v[i];
		for (int j = 0; j < m; j++) {
			if (v[i][j] == 'A') {
				if (i == n - 1 || j == m - 1 || i == 0 || j == 0) {
					cout << "YES\n";
					cout << 0 << "\n";
					return 0;
				}
				q.push({0, i, j});
			}
			else if (v[i][j] == 'M') {
				a.push_back({i, j});
			}	
		}
	}
	vector<vector<bool>> vis(n, vector<bool>(m, false));
	vector<vector<int>> dis(n, vector<int>(m, 0));
	vector<vector<pair<int, int>>> pa(n, vector<pair<int, int>>(m, {-1, -1}));
	vis[q.front()[1]][q.front()[2]] = true;
	dis[q.front()[1]][q.front()[2]] = 0;
	while (!q.empty()) {
		auto [d, y, x] = q.front();
		q.pop();
		if (y == n - 1 || x == m - 1 || y == 0 || x == 0) {
			ends.insert({y, x});
		}
		const vector<vector<int>> dir = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
		for (auto nd : dir) {
			int ny = y + nd[0];
			int nx = x + nd[1];
			if (nx < 0 || nx >= m || ny < 0 || ny >= n) {
				continue;
			}
			if (!vis[ny][nx] && v[ny][nx] != 'M' && v[ny][nx] != '#') {
				vis[ny][nx] = true;
				dis[ny][nx] = d + 1;
				pa[ny][nx] = {y, x};
				q.push({d + 1, ny, nx});
			}
		}
	}
	vis.assign(n, vector<bool>(m, false));
	for (int i = 0; i < a.size(); i++) {
		q.push({0, a[i].first, a[i].second});
		vis[a[i].first][a[i].second] = true;
	}
	while (!q.empty()) {
		auto [d, y, x] = q.front();
		q.pop();
		if ((int)ends.size() > 0 && ends.find({y, x}) != ends.end()) {
			if (d <= dis[y][x]) {
				ends.erase({y, x});
			}			
		}
		const vector<vector<int>> dir = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
		for (auto nd : dir) {
			int ny = y + nd[0];
			int nx = x + nd[1];
			if (nx < 0 || nx >= m || ny < 0 || ny >= n) {
				continue;
			}
			if (!vis[ny][nx] && v[ny][nx] != '#') {
				vis[ny][nx] = true;
				q.push({d + 1, ny, nx});
			}
		}
	}
	if (!ends.size()) {
		cout << "NO\n";
		return 0;
	}
	//bfs to A
	pair<int, int> curr = *ends.begin();
	string dir;
	while (curr.first != -1 && curr.second != -1) {
		pair<int, int> ncurr = pa[curr.first][curr.second];
		int dx = ncurr.second - curr.second;
		int dy = ncurr.first - curr.first;
		if (dx == 1) {
			dir += 'L';
		}	
		else if (dx == -1) {
			dir += 'R';
		}
		else if (dy == 1) {
			dir += 'U';
		}
		else if (dy == -1) {
			dir += 'D';
		}
		curr = ncurr;
	}
	reverse(dir.begin(), dir.end());
	cout << "YES\n";
	cout << (int)dir.size() << "\n";
	cout << dir << '\n';

	return 0;
}