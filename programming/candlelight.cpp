#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, m;
	cin >> n >> m;
	vector<vector<bool>> v(n, vector<bool>(m));
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			char c;
			cin >> c;

			v[i][j] = (bool) (c - '0');
		}
	}

	const int dx[8] = {0, 1, 1, 1, 0, -1, -1, -1};
	const int dy[8] = {1, 1, 0, -1, -1, -1, 0, 1};
	int res = 0;

	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			if(v[i][j] == false) {
				continue;
			}

			res++;

			queue<pair<int, int>> q;
			q.push({i, j});

			while(!q.empty()) {
				auto [y, x] = q.front();
				q.pop();

				if(!v[y][x]) {
					continue;
				}

				v[y][x] = false;

				for(int k = 0; k < 8; k++) {
					int nx = x + dx[k], ny = y + dy[k];

					if(nx < m && nx >= 0 && ny >= 0 && ny < n) {
						q.push({ny, nx});
					}
				}
			}
		}
	}

	cout << res;

	return 0;
}