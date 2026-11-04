#include <bits/stdc++.h>

using namespace std;

int n, m, dist[4][305][305];
char a[305][305], b[4][305][305];
pair<int, int> dest;
bool vis[4][305][305];

int getState(char c) {
	if(c == '|') {
		return 0;
	}
	if(c == '/') {
		return 1;
	}
	if(c == '-') {
		return 2;
	}
	if(c == '\\') {
		return 3;
	}
	return -1;
}

bool inbound(int i, int j) {
	return i <= n && i > 0 && j <= m && j > 0;
}
 
inline void solve () {
	memset(b, '.', sizeof(b));
	memset(dist, 0x3f, sizeof(dist));
	cin >> n >> m;	
	vector<pair<int, int>> light;
	priority_queue<array<int, 3>, vector<array<int, 3>>, greater<array<int, 3>>> pq;
	for(int i = 1; i <= n; i++) {
		for(int j = 1; j <= m; j++) {
			cin >> a[i][j];
			if(a[i][j] == 'S') {
				pq.push({0, i, j});
				dist[0][i][j] = 0;
			}
			else if(a[i][j] == 'E') {
				dest = {i, j};
			}
			else if(a[i][j] != '.' && a[i][j] != '#') {
				light.push_back({i, j});
			}
		}
	}
	int D[4][2] = {{-1, 0}, {-1, 1}, {0, 1}, {1, 1}};
	char c[4] = {'|', '/', '-', '\\'};
	for(int i = 0; i < 4; i++) {
		for(const auto &[y, x] : light) {
			int state = (getState(a[y][x]) + i) % 4;
			int ny = y, nx = x;
			b[i][y][x] = c[state];
			while(true) {
				ny += D[state][0];
				nx += D[state][1];
				if(!inbound(ny, nx) || a[ny][nx] != '.') {
					break;
				}
				b[i][ny][nx] = c[state];
			}
			ny = y;
			nx = x;
			while(true) {
				ny -= D[state][0];
				nx -= D[state][1];
				if(!inbound(ny, nx) || a[ny][nx] != '.') {
					break;
				}
				b[i][ny][nx] = c[state];
				if((b[i][ny][nx] == '/' && c[state] == '\\') || (b[i][ny][nx] == '\\' && c[state] == '/')) {
					b[i][ny][nx] = 'X';
				}
			}
		}
	}
	// for(int i = 0; i < 4; i++) {
	// 	for(int j = 1; j <= n; j++) {
	// 		for(int k = 1; k <= m; k++) {
	// 			cout << b[i][j][k];
	// 		}
	// 		cout << '\n';
	// 	}
	// 	cout << '\n';
	// }
	int D2[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
	while(!pq.empty()) {
		auto [d, y, x] = pq.top();
		pq.pop();
		if(y == dest.first && x == dest.second) {
			cout << d << '\n';
			return;
		}
		if(vis[d % 4][y][x]) {
			continue;
		}
		vis[d % 4][y][x] = true;
		for(int i = 0; i < 4; i++) {
			int ny = y + D2[i][0], nx = x + D2[i][1];
			if(ny > n || ny < 1 || nx > m || nx < 1 || b[(d + 1) % 4][ny][nx] != '.' || a[ny][nx] == '#') {
				continue;
			}
			if(!vis[(d + 1) % 4][ny][nx] && d + 1 < dist[(d + 1) % 4][ny][nx]) {
				dist[(d + 1) % 4][ny][nx] = d + 1;
				pq.push({dist[(d + 1) % 4][ny][nx], ny, nx});
			}
		}
	}
	cout << -1 << '\n';
}

int main () {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}