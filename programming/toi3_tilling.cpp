#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n;
	cin >> n;
	vector<vector<int>> v(n, vector<int>(n));
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < n; j++) {
			cin >> v[i][j];
		}
	}

	const int dx[4] = {0, 1, 0, -1};
	const int dy[4] = {-1, 0, 1, 0};
	int res = 0;

	for(int i = 0; i < n; i++) {
		for(int j = 0; j < n; j++) {
			if(v[i][j] == -1) {
				continue;
			}

			const int target = v[i][j];
			int cnt = 0, xl = 0, yl = 0;
			queue<pair<int, int>> q;
			q.push({i, j});

			while(!q.empty()) {
				auto [y, x] = q.front();
				q.pop();

				if(v[y][x] == -1 || v[y][x] != target) {
					continue;
				}

				xl = max(xl, abs(x - j) + 1);
				yl = max(yl, abs(y - i) + 1);
				cnt++;
				v[y][x] = -1;

				for(int k = 0; k < 4; k++) {
					int nx = x + dx[k], ny = y + dy[k];

					if(nx < n && nx >= 0 && ny < n && ny >= 0 && v[ny][nx] != -1 && v[ny][nx] == target) {
						q.push({ny, nx});
					}
				}
			}

			// for(int i = 0; i < n; i++) {
			// 	for(int j = 0; j < n; j++) {
			// 		cout << v[i][j] << ' ';
			// 	}
			// 	cout << '\n';
			// }


			// cout << xl << ' ' << yl << '\n';

			if(xl == 2 && yl == 2 && cnt == 3) {
				res++;
			}
		}
	}

	// for(int i = 0; i < n; i++) {
	// 	for(int j = 0; j < n; j++) {
	// 		cout << v[i][j] << ' ';
	// 	}
	// 	cout << '\n';
	// }

	cout << res;

	return 0;
}