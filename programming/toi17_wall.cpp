#include<bits/stdc++.h>

using namespace std;

#define ll long long

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);	

	int n, m;
	cin >> n >> m;

	vector<vector<char>> v(n, vector<char>(m));

	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			cin >> v[i][j];
		}
	}

	const int dir[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

	//flood fill
	queue<pair<int, int>> q;
	q.push({0, 0});
	v[0][0] = 'E';

	while(!q.empty()) {
		auto [y, x] = q.front();
		q.pop();

		for(auto& d : dir) {
			int ny = y + d[0], nx = x + d[1];

			if(ny >= n || ny < 0 || nx >= m || nx < 0)
				continue;

			if(v[ny][nx] == '.') {
				v[ny][nx] = 'E';
				q.push({ny, nx});
			}
		}
	}

	int res = 0;

	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			if(v[i][j] == 'E' || v[i][j] == '.') 
				continue;

			q.push({i, j});
			v[i][j] = '.';

			int cnt = 0;

			while(!q.empty()) {
				auto [y, x] = q.front();
				q.pop();

				for(auto& d : dir) {
					int ny = y + d[0], nx = x + d[1];

					if(ny >= n || ny < 0 || nx >= m || nx < 0)
						continue;

					if(v[ny][nx] == 'E') 
						cnt++;
				}


				for(auto& d : dir) {
					int ny = y + d[0], nx = x + d[1];

					if(ny >= n || ny < 0 || nx >= m || nx < 0)
						continue;

					if(v[ny][nx] == 'X') {
						v[ny][nx] = '.';
						q.push({ny, nx});
					}
				}
			}

			res = max(res, cnt);
		}
	}

	cout << res;

	return 0;
}

/*

8 7
. . . . . . .
. X X X X X .
. X . . . X .
. X . X . X .
. X . X . X .
. X . . . X .
. X X X X X .
. . . . . . .

*/


/*

4 6
. . . . . .
. X . X . .
. X . X X .
. . . . . .

*/

/*

5 5
. . . . .
. . X . .
. X . X .
. . X . .
. . . . .

*/