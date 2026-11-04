#include<bits/stdc++.h>

using namespace std;

#define pb push_back
#define fastio ios::sync_with_stdio(0); cin.tie(0);
#define ll long long
#define all(x) x.begin(), x.end()

const int dx[8] = {0, 1, 1, 1, 0, -1, -1, -1};
const int dy[8] = {1, 1, 0, -1, -1, -1, 0, 1};

int main() {
	fastio;

	int n, m;
	cin >> n >> m;
	vector<vector<char>> v(n, vector<char>(m));
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			cin >> v[i][j];
		}
	}	
	vector<vector<bool>> vis(n, vector<bool>(m, false));
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			if(v[i][j] == '*' && i + 1 < n && !vis[i][j]) {
				if(v[i + 1][j] != '*') {
					vis[i + 1][j] = true;
				}
				v[i + 1][j] = '*';
			}
		}
	}
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			cout << v[i][j] << ' ';
		}
		cout << '\n';
	}

	return 0;
}