#include<bits/stdc++.h>

using namespace std;

#define i64 long long

int n, m;
char a[2005][2005];

inline void solve() {
	cin >> m >> n;
	for(int i = 0; i < n; i++) {
		char st[2005];
		scanf("%s", st);
		for(int j = 0; j < m; j++) {
			a[i][j] = st[j];
 		}
	}
	int dx[] = {1, 0, -1, 0}, dy[] = {0, 1, 0, -1}, res[3] = {0};
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			if(a[i][j] == '1') {
				queue<array<int, 2>> q;
				q.push({i, j});
				a[i][j] = '0';
				int cnt = 0, maxx = j, maxy = i, minx = j, miny = i;
				while(!q.empty()) {
					auto [py, px] = q.front();
					q.pop();
					cnt++;
					maxx = max(maxx, px);
					minx = min(minx, px);
					maxy = max(maxy, py);
					miny = min(miny, py);
					for(int k = 0; k < 4; k++) {
						int npy = py + dy[k], npx = px + dx[k];
						if(npy < 0 || npy >= n || npx < 0 || npx >= m) {
							continue;
						}
						if(a[npy][npx] == '1') {
							a[npy][npx] = '0';
							q.push({npy, npx});
						}
					}
				}
				// cout << '\n';
				// for(int l = 0; l < n; l++) {
				// 	for(int p = 0; p < m; p++) {
				// 		cout << a[l][p];
				// 	}
				// 	cout << '\n';
				// }
				int h = abs(maxy - miny) + 1, w = abs(maxx - minx) + 1;
				// cout << cnt << ' '  << h << ' ' << w << '\n';
				if(h == w) {
					if(h * w == cnt) {
						res[0]++;
					}
					else {
						res[1]++;
					}
				}
				else {
					res[2]++;
				}
			}
		}
	}
	for(int x : res)
		cout << x << ' ';
	cout << '\n';
}

int main() {
	// ios::sync_with_stdio(0);
	// cin.tie(0);
	solve();
	return 0;
}