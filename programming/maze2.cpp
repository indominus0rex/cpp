#include<bits/stdc++.h>

using namespace std;

#define ll long long

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);	

	int n, m, sy, sx, ey, ex;
	cin >> n >> m >> sy >> sx >> ey >> ex;

	sy--; sx--; ey--; ex--;

	vector<vector<int>> v(n, vector<int>(m));
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			cin >> v[i][j];
		}	
	}

	const int dir[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};
	
	auto bfs = [&](int y_start, int x_start) {
		queue<pair<int, int>> q;
		q.push({y_start, x_start});

		vector<vector<int>> dist(n, vector<int>(m, -1));
		dist[y_start][x_start] = 1;

		while(!q.empty()) {
			auto [y, x] = q.front();
			q.pop();

			for(auto &d : dir) {	
				int nx = x + d[1];
				int ny = y + d[0];

				if(nx >= m || nx < 0 || ny >= n || ny < 0) {
					continue;
				}

				if(dist[ny][nx] == -1 && v[ny][nx] == 1) {
					dist[ny][nx] = dist[y][x] + 1;
					q.push({ny, nx});
				}
			}
		}

		return dist;
	};

	vector<vector<int>> EndToStart = bfs(ey, ex);
	vector<vector<int>> StartToEnd = bfs(sy, sx);

	int cnt = 0, mndist = INT_MAX;

	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			bool ok = false;

			for(auto &d1 : dir) {
				for(auto &d2 : dir) {
					int nx1 = j + d1[1];
					int ny1 = i + d1[0];
					int nx2 = j + d2[1];
					int ny2 = i + d2[0];

					if(nx1 >= m || nx1 < 0 || ny1 >= n || ny1 < 0 || nx2 >= m || nx2 < 0 || ny2 >= n || ny2 < 0) {
						continue;
					}

					if(EndToStart[ny1][nx1] != -1 && StartToEnd[ny2][nx2] != -1) {
						mndist = min(mndist, EndToStart[ny1][nx1] + StartToEnd[ny2][nx2] + 1);
						ok = true;
						break;
					}
				}
			}

			if(ok) {
				cnt++;
			}
		}
	}

	if(mndist == INT_MAX) {
		mndist = -1;
	}

	cout << cnt << '\n' << mndist;

	return 0;
}