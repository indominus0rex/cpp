#include<bits/stdc++.h>

using namespace std;

#define i64 long long

int n, m, dist[2005][2005];
char a[2005][2005];
bool vis[2005][2005];
vector<pair<int, int>> dest;

void solve() {
	memset(dist, 0x3f, sizeof(dist));
	cin >> n >> m;
	priority_queue<array<int, 3>, vector<array<int, 3>>, greater<array<int, 3>>> q;
	for(int i = 0; i < n; i++) {
		char st[2005];
		scanf("%s", st);
		for(int j = 0; j < m; j++) {
			a[i][j] = st[j];
			if(st[j] == 'X') {
				q.push({0, i, j});
				dist[i][j] = 0;
			}
			if(st[j] == 'A') {
				dest.push_back({i, j});
			}
		}
	}
	int dx[] = {1, 0, -1, 0}, dy[] = {0, 1, 0, -1};
	while(!q.empty()) {
		auto [d, y, x] = q.top();
		q.pop();
		// cout << d << ' ' << y << ' ' << x << '\n';
		if(vis[y][x]) {
			continue;
		}
		vis[y][x] = true;
		for(int i = 0; i < 4; i++) {
			int ny = y + dy[i], nx = x + dx[i];
			if(ny < 0 || ny >= n || nx < 0 || nx >= m || a[ny][nx] == 'W') {
				continue;
			}
			if(!vis[ny][nx] && d + 1 < dist[ny][nx]) {
				dist[ny][nx] = d + 1;
				q.push({dist[ny][nx], ny, nx});
			}
		}
	}
	// for(int i = 0; i < n; i++) {
	// 	for(int j = 0; j < m; j++) {
	// 		cout << dist[i][j] << ' ';
	// 	}
	// 	cout << '\n';
	// }
	// cout << '\n';
	int cnt = 0, dis = 0;
	for(auto [i, j] : dest) {
		if(vis[i][j]) {
			dis += 2 * dist[i][j];
			cnt++;
		}
	}
	cout << cnt << ' ' << dis << '\n';
}

int main() {
	// ios::sync_with_stdio(0);
	// cin.tie(0);
	solve();
	return 0;
}