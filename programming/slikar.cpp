	#include<bits/stdc++.h>

	using namespace std;

	int main() {
		ios::sync_with_stdio(0);
		cin.tie(0);

		int n, m, ey, ex;
		cin >> n >> m;

		vector<vector<char>> v(n, vector<char>(m));
		vector<vector<int>> dist1(n, vector<int>(m, INT_MAX)), dist2(n, vector<int>(m, INT_MAX));
		queue<pair<int, int>> w, t;

		for(int i = 0; i < n; i++) {
			for(int j = 0; j < m; j++) {
				cin >> v[i][j];

				if(v[i][j] == 'S') {
					t.push({i, j});
					dist2[i][j] = 0;
				}

				if(v[i][j] == 'D') {
					ey = i;
					ex = j;
				}

				if(v[i][j] == '*') {
					w.push({i, j});
					dist1[i][j] = 0; 
				}
			}
		}

		int dir[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

		while(!w.empty()) {
			auto [y, x] = w.front();
			w.pop();

			for(auto &d : dir) {
				int ny = y + d[0];
				int nx = x + d[1];
			
				if(ny < n && ny >= 0 && nx < m && nx >= 0) {
					if(v[ny][nx] != 'X' && v[ny][nx] != 'D' && v[ny][nx] != 'S' && dist1[y][x] + 1 < dist1[ny][nx]) {
						dist1[ny][nx] = dist1[y][x] + 1;
						w.push({ny, nx});
					}
				}
			}
		}	

		while(!t.empty()) {
			auto [y, x] = t.front();
			t.pop();

			for(auto &d : dir) {
				int ny = y + d[0];
				int nx = x + d[1];

				if(ny < n && ny >= 0 && nx < m && nx >= 0) {
					if(v[ny][nx] != 'X' && dist2[y][x] + 1 < dist2[ny][nx] && dist2[y][x] + 1 < dist1[ny][nx]) {
						dist2[ny][nx] = dist2[y][x] + 1;
						t.push({ny, nx});
					}
				}
			}
		}

		if(dist2[ey][ex] == INT_MAX) 
			cout << "KAKTUS";
		else
			cout << dist2[ey][ex];

		return 0;
	}