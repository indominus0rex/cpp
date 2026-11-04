#include <bits/stdc++.h>

using namespace std;

int n, m; 
bool vis[105][105];
char a[105][105];
pair<int, int> pa[105][105];

void solve () {
	cin >> n >> m;
	for(int i = 1; i <= n; i++) {
		for(int j = 1; j <= m; j++) {
			cin >> a[i][j];
		}
	}
	queue<array<int, 3>> q;
	q.push({1, 1, 1});
	vis[1][1] = true;
	while(!q.empty()) {
		auto [d, y, x] = q.front();
		q.pop();
		// cout << d << ' ' << y << ' ' << x << '\n';
		vector<pair<int, int>> b;
		b.reserve(4);
		if(a[y][x] == 'R' || a[y][x] == 'B') {
			b.push_back({y, x + 1});
		}
		if(a[y][x] == 'D' || a[y][x] == 'B') {
			b.push_back({y + 1, x});
		}
		if(y - 1 > 0 && (a[y - 1][x] == 'D' || a[y - 1][x] == 'B')) {
			b.push_back({y - 1, x});
		}
		if(x - 1 > 0 && (a[y][x - 1] == 'R' || a[y][x - 1] == 'B')) {
			b.push_back({y, x - 1});
		}
		for(auto &[ny, nx] : b) {
			if(ny < 1 || ny > n || nx < 1 || nx > m || (pa[y][x].first == ny && pa[y][x].second == nx)) {
				continue;
			} 
			if(vis[ny][nx]) {
				cout << d + 1 << '\n';
				cout << ny << ' ' << nx << '\n';
				return;
			}
			vis[ny][nx] = true;
			pa[ny][nx] = {y, x};
			q.push({d + 1, ny, nx});
		}	
	}
}

int main () {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();
	// for(int i = 1; i <= n; i++) {
	// 	for(int j = 1; j <= m; j++) {
	// 		cout << pa[i][j].first << ' ' << pa[i][j].second << " | ";
	// 	}
	// 	cout << '\n';	
	// }

	return 0;
}