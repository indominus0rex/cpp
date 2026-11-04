#include <bits/stdc++.h>

using namespace std;

int n, m;

void solve () {
	cin >> m >> n;
	vector<vector<bool>> a(n, vector<bool>(m));
	for (int i = 0; i < n; i++) {
		char s[10005];
		scanf("%s", s);
		for (int j = 0; j < m; j++) {
			a[i][j] = s[j] - '0';
		}
	}
	int D[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}}, res[3] = {0};
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if(!a[i][j]) {
				continue;
			}
			a[i][j] = 0;
			queue<array<int, 2>> q;
			q.push({i, j});
			int mxx = 0, mxy = 0, mnx = 1e9, mny = 1e9, cnt = 0;
			while(!q.empty()) {
				auto [y, x] = q.front();
				q.pop();
				cnt++;
				mxx = max(mxx, x);
				mnx = min(mnx, x);
				mxy = max(mxy, y);
				mny = min(mny, y);
				for (int k = 0; k < 4; k++) {
					int ny = y + D[k][0], nx = x + D[k][1];
					if(ny >= n || ny < 0 || nx >= m || nx < 0) {
						continue;
					}
					if(a[ny][nx]) {
						a[ny][nx] = 0;
						q.push({ny, nx});
					} 
				}
			}
			// cout << cnt << ' ' << mny << ' ' << mxy << ' ' << mnx << ' ' << mxx << '\n';
			if (mxx - mnx == mxy - mny) {
				if (cnt == (mxx - mnx + 1) * (mxy - mny + 1)) {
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
	cout << res[0] << ' ' << res[1] << ' ' << res[2] << '\n';
}

int main () {
	// ios::sync_with_stdio(0);
	// cin.tie(0);

	solve();

	return 0;
}