#include<bits/stdc++.h>

using namespace std;

#define pb push_back
#define fastio ios::sync_with_stdio(0); cin.tie(0);


int dx[8] = {0, 1, 1, 1, 0, -1, -1, -1};
int dy[8] = {1, 1, 0, -1, -1, -1, 0, 1};

int main() {
	fastio;

	int n, m;
	cin >> n >> m;
	vector<vector<int>> v(n, vector<int>(m, 0));
	int t;
	cin >> t;
	for(int i = 0; i < t; i++) {
		int x, y;
		cin >> y >> x;
		v[y][x] = -1;
		for(int j = 0; j < 8; j++) {
			if(dx[j] + x < m && dx[j] + x >= 0 && dy[j] + y >= 0 && dy[j] + y < n && v[dy[j] + y][dx[j] + x] != -1) {
				v[dy[j] + y][dx[j] + x]++;
			}
		}
	}

	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			if(v[i][j] == -1) {
				cout << "x ";
			}
			else {
				cout << v[i][j] << ' ';
			}
		}
		cout << '\n';
	}

	return 0;
}