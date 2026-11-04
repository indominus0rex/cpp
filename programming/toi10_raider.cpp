#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<int, pair<string, pair<int, int>>>

const int MOD = (int) 1e9 + 7;
const ll INF64 = (ll) 1e18;

int g[107][107], n, m;
bool vis[107][107][1007];

//odd
//x 0, 1, 0, -1, -1, -1 
//y -1, 0, 1, 1, 0, -1

//even
//x 0, 1, 1, 1, 0, -1
//y -1, -1, 0, 1, 1, 0

//x {0, -1, 1, -1, 0, -1} {0, 1, 1, -1, 0, 1}
//y -1 -1 0 0 1 1

void solve() {
	cin>>n>>m;
	queue<array<int,3>> q;
	int mid = (n - 1) / 2;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin>>g[i][j];
			if(g[i][j] == 1 && (i == mid || i == mid + 1 || i == mid - 1) && j == 0) {
				vis[i][j][1] = true;
				q.push({i, j, 1});
			}
		}
	} 
	int dx[2][6] = {{0, 1, 1, -1, 0, 1}, {0, -1, 1, -1, 0, -1}};
	int dy[6] = {-1, -1, 0, 0, 1, 1};
	while(!q.empty()) {
		auto [y, x, s] = q.front();

		if(y == mid && x == m - 1) {
			cout << s;

			return;
		}

		q.pop();

		for(int i = 0; i < 6; i++) {
			int ny = y + dy[i], nx = x + dx[y % 2][i], ns = s + 1;
			if(ny >= n || ny < 0 || nx >= m || nx < 0 || vis[ny][nx][ns])
				continue;

			if(!g[ny][nx] || ns % g[ny][nx])
				continue;

			vis[ny][nx][ns] = true;
			q.push({ny, nx, ns});			
		}
	}
} 

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}