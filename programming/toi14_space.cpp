#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, m;
	cin >> m >> n;
	vector<vector<bool>> v(n, vector<bool>(m));
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			char c;
			cin >> c;

			v[i][j] = (bool) (c - '0');
		}
	}

	const int dir[8][2] = {{-1, 0}, {-1, 1}, {0, 1}, {1, 1}, {1, 0}, {1, -1}, {0, -1}, {-1, -1}};
	vector<int> res(3, 0);

	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			if(!v[i][j]) {
				continue;
			}

			int cnt = 0, xl1 = 0, xl2 = 0, yl1 = 0, yl2 = 0;
			queue<pair<int, int>> q;
			q.push({i, j});

			while(!q.empty()) {
				auto [y, x] = q.front();
				q.pop();

				if(!v[y][x]) {
					continue;
				}

				v[y][x] = false;
				xl1 = max(xl1, x - j + 1);
				xl2 = min(xl2, x - j);
				yl1 = max(yl1, y - i + 1);
				yl2 = min(yl2, y - i);
				cnt++;

				for(const auto d : dir) {
					int nx = x + d[1], ny = y + d[0];

					if(nx >= 0 && nx < m && ny >= 0 && ny < n && v[ny][nx]) {
						q.push({ny, nx});
					}
				}
			}

			// cout << xl1 << ' ' << xl2 << ' ' << yl1 << ' ' << yl2 << ' ' << cnt << '\n';
			int xl = abs(xl1) + abs(xl2);
			int yl = abs(yl1) + abs(yl2);

			if(xl == yl) {
				if(xl * yl == cnt) {
					res[0]++;
				}
				else {
					res[1]++;
				}				
			}
			else {
				res[2]++;
			}

			// for(int i = 0; i < n; i++) {
			// 	for(int j = 0; j < m; j++) {
			// 		cout << v[i][j];
			// 	}
			// 	cout << '\n';
			// }
		}
	}


	for(const auto& x : res) {
		cout << x << ' ';
	}

	return 0;
}