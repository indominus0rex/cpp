#include<bits/stdc++.h>

using namespace std;

#define i64 long long

int n, sx, sy, a[105][105];
bool vis[105][105];

inline void solve() {
	cin >> n >> sx >> sy;
	sx--;
	sy--;
	int d[8][2] = {{-1, 0}, {-1, 1}, {0, 1}, {1, 1}, {1, 0}, {1, -1}, {0, -1}, {-1, -1}};
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < n; j++) {
			char c;
			cin >> c;
			if(c == '*') {
				for(int k = 0; k < 8; k++) {
					int ni = i + d[k][0], nj = j + d[k][1];
					if(ni < 0 || ni >= n || nj < 0 || nj >= n) {
						continue;
					}
					a[ni][nj]++;
				}
			}
		}
	}
	int res = 0;
	queue<array<int, 2>> q;
	q.push({sy, sx});
	vis[sy][sx] = true;
	while(!q.empty()) {
		auto [y, x] = q.front();
		q.pop();
		if(a[y][x] != 0) {
			res += a[y][x];
			vis[y][x] = true;
			continue;
		}
		for(int i = 0; i < 8; i++) {
			int ny = y + d[i][0], nx = x + d[i][1];
			if(ny < 0 || ny >= n || nx < 0 || nx >= n) {
				continue;
			}
			if(!vis[ny][nx]) {
				vis[ny][nx] = true;
				q.push({ny, nx});
			}
		}
	}
	cout << res << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}