#include <bits/stdc++.h>

using namespace std;

int n, m, dist[35][35];
char a[35][35];
bool vis[35][35];

void solve () {
	memset(dist, 0x3f, sizeof(dist));
	cin >> n >> m;
	queue<array<int, 3>> q;
	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;
		for (int j = 0; j < m; j++) {
			a[i][j] = s[j];
			if(s[j] == '#') {
				q.push({0, i, j});
				vis[i][j] = true;
				dist[i][j] = 0;
			}
		}
	}
	int D[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
	while (!q.empty()) {
		auto [d, y, x] = q.front();
		q.pop();
		for (int i = 0; i < 4; i++) {
			int ny = y + D[i][0], nx = x + D[i][1];
			if(ny >= n || ny < 0 || nx >= m || nx < 0) {
				continue;
			}
			if(!vis[ny][nx] && d + 1 < dist[ny][nx]) {
				vis[ny][nx] = true;
				dist[ny][nx] = d + 1;
				q.push({dist[ny][nx], ny, nx});
			}
		}
	}	
	int res = 0;
	memset(vis, false, sizeof(vis));	
	// for (int i = 0; i < n; i++) {
	// 	for (int j = 0; j < m; j++) {
	// 		cout << dist[i][j] << ' ';
	// 	} 
	// 	cout << '\n';
	// }	
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if(dist[i][j] <= 1) {
				continue;
			}		
			int cnt = 0;
			queue<array<int, 2>> q2;
			q2.push({i, j});
			vis[i][j] = true;
			while (!q2.empty()) {
				auto [y, x] = q2.front();
				q2.pop();
				cnt++;
				for (int k = 0; k < 4; k++) {
					int ny = y + D[k][0], nx = x + D[k][1];
					if(ny >= n || ny < 0 || nx >= m || nx < 0) {
						continue;
					}
					if(!vis[ny][nx] && dist[ny][nx] > 1) {
						vis[ny][nx] = true;
						q2.push({ny, nx});
					}
				}
			}
			res = max(res, cnt);
		}
	}
	cout << res << '\n';
}

int main () {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}