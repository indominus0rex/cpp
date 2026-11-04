#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, sx, sy;
	cin >> n >> sx >> sy;
	sx--; sy--;

	vector<vector<int>> v(n, vector<int>(n));
	for(auto& w : v) {
		for(auto &x : w) {
			cin >> x;
		}
	}

	queue<pair<int, int>> q;
	q.push({sy, sx});

	const int dir[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};
	int ans = INT_MIN;

	while(!q.empty()) {
		auto [y, x] = q.front();
		q.pop();

		if(v[y][x] == 100) {
			continue;
		}

		ans = max(ans, v[y][x]);

		for(auto& d : dir) {
			int nx = x + d[1], ny = y + d[0];

			if(nx < n && nx >= 0 && ny < n && ny >= 0 && v[ny][nx] != 100 && v[ny][nx] > v[y][x]) {
				q.push({ny, nx});
			}
		}

		v[y][x] = 100;
	}

	cout << ans;

	return 0;
}