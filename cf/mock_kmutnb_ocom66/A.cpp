#include<bits/stdc++.h>
using namespace std;

#define ll long long

ll n, m, k, A[5005], B[5005], C[5005][5005];
bool vis[5005][5005];

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);

	cin >> n >> m >> k;

	for(int i = 0; i < n; i++) {
		cin >> A[i];
	}
	for(int i = 0; i < m; i++) {
		cin >> B[i];
	}
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			C[i][j] = A[i] - B[j] - k;
		}
	}
	const int DIR[4][2] = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
	int cnt = 0, sz = 0;
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			if(vis[i][j] || C[i][j] < 0LL)
				continue;

			queue<array<int, 2>> q;
			q.push({i, j});
			cnt++;

			vis[i][j] = true;
			int tsz = 1;

			while(!q.empty()) {
				auto [y, x] = q.front();
				q.pop();

				for(auto D : DIR) {
					int ny = y + D[0], nx = x + D[1];

					if(ny >= n || ny < 0 || nx >= m || nx < 0) 
						continue;

					if(!vis[ny][nx] && C[ny][nx] >= 0LL) {
						vis[ny][nx] = true;
						tsz++;
						q.push({ny, nx});
					}
				}
			}

			sz = max(sz, tsz);
		}
	}

	cout << cnt << ' ' << sz << '\n';

	return 0;
}