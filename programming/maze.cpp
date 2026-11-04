#include<bits/stdc++.h>

using namespace std;

#define ll long long

struct val{
	int y;
	int x;
	int s;
	bool k;
	int p1;
	int p2;
};

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);	

	int n, m, sx, sy, ex, ey;
	cin >> n >> m >> sy >> sx >> ey >> ex;

	sy--; sx--; ey--; ex--;

	vector<vector<int>> v(n, vector<int>(m));
	vector<vector<bool>> bombed(n, vector<bool>(m, false));

	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			cin >> v[i][j];
		}
	}

	queue<val> q;
	q.push({sy, sx, 1, false, n, m});

	const int dir[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};
	int res[2] = {};
	res[1] = INT_MAX;
	bool vis[n][m][n + 1][m + 1];
	memset(vis, false, sizeof(vis));

	while(!q.empty()) {
		auto [y, x, s, k, by, bx] = q.front();
		q.pop();

		if(vis[y][x][by][bx]) {
			continue;
		}

		vis[y][x][by][bx] = true;

		if(y == ey && x == ex) {
			if(k && !bombed[by][bx]) {
				bombed[by][bx] = true;
				res[0]++;
			}

			res[1] = min(res[1], s);

			continue;
		}

		for(const auto& d : dir) {
			const int nx = x + d[1];
			const int ny = y + d[0];

			if(ny < n && ny >= 0 && nx < m && nx >= 0 && !vis[ny][nx][by][bx]) {
				if(v[ny][nx] == 0 && !k) {
					q.push({ny, nx, s + 1, true, ny, nx});
				} 

				if(v[ny][nx] == 1) {
					q.push({ny, nx, s + 1, k, by, bx});
				}
			}
		}

		// for(int i = 0; i < n; i++) {
		// 	for(int j = 0; j < m; j++) {
		// 		cout << vs[i][j] << ' ';
		// 	}

		// 	cout << '\n';
		// }
		// cout << x << ' ' << y << '\n';
		// cout << '\n';
	}

	// for(int i = 0; i < n; i++) {
	// 	for(int j = 0; j < m; j++) {
	// 		cout << vis[i][j] << ' ';
	// 	}

	// 	cout << '\n';
	// }

	cout << res[0] << '\n' << res[1];
	
	return 0;
}