	#include<bits/stdc++.h>

	using namespace std;

	int main() {
		ios::sync_with_stdio(0);
		cin.tie(0);

		int n, ey, ex;
		cin >> n;
		vector<vector<int>> v(n, vector<int>(n));
		queue<pair<int, int>> q;

		for(int i = 0; i < n; i++) {
			for(int j = 0; j < n; j++) {
				cin >> v[i][j];
			
				if(v[i][j] == 0 && q.size() == 0) {
					q.push({i, j});
				}
				else if(v[i][j] == 0 && q.size() != 0) {
					ey = i;
					ex = j;
				}
			}
		}

		const int dir[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};
		vector<vector<int>> dist(n, vector<int>(n, INT_MAX));
		dist[q.front().first][q.front().second] = 0;

		while(!q.empty()) {
			auto [y, x] = q.front();
			q.pop();

			for(auto &d : dir) {
				int ny = y + d[0], nx = x + d[1];

				if(ny >= n || ny < 0 || nx >= n || nx < 0) {
					continue;
				}

				if(v[ny][nx] != 100 && max(dist[y][x], v[ny][nx]) < dist[ny][nx]) {
					dist[ny][nx] = max(dist[y][x], v[ny][nx]);
					q.push({ny, nx});
				}
			}
		}	

		cout << dist[ey][ex];

		return 0;
	}