#include<bits/stdc++.h>

using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, m;
	cin >> n >> m;

	vector<vector<int>> belong(n, vector<int>(n, -1));
	vector<int> scores(4, 1);
	vector<pair<int, int>> pos = {{0, n - 1}, {n - 1, n - 1}, {n - 1, 0}, {0, 0}};
	unordered_map<char, pair<int, int>> dir = {{'N', {-1, 0}}, {'E', {0, 1}}, {'S', {1, 0}}, {'W', {0, -1}}};
	vector<vector<char>> moves(4, vector<char>(m));

	for(int i = 0; i < 4; i++) {
		for(int j = 0; j < m; j++) {
			cin >> moves[i][j];
		}
	}

	belong[0][n - 1] = 0;
	belong[n - 1][n - 1] = 1;
	belong[n - 1][0] = 2;
	belong[0][0] = 3;

	for(int k = 0; k < m; k++) {
		for(int i = 0; i < 4; i++) {
			char c = moves[i][k];

			if(pos[i].second + dir[c].second < 0 || pos[i].second + dir[c].second >= n || pos[i].first + dir[c].first < 0 || pos[i].first + dir[c].first >= n) {
				// cout << i << " skipped" << '\n';
				continue;
			}

			bool ok = true;

			for(int j = 0; j < 4; j++) {
				int y = pos[i].first + dir[c].first;
				int x = pos[i].second + dir[c].second;

				if(j != i && y == pos[j].first && x == pos[j].second) {
					ok = false;
				}
			}

			if(!ok) {
				continue;
			}

			pos[i].first += dir[c].first;
			pos[i].second += dir[c].second;

			int y = pos[i].first, x = pos[i].second;

			if(belong[y][x] != -1 && belong[y][x] != i) {
				scores[belong[y][x]]--;
			}
			
			belong[y][x] = i;
			scores[i]++;

			// for(int i = 0; i < n; i++) {
			// 	for(int j = 0; j < n; j++) {
			// 		cout << belong[i][j] << ' ';
			// 	}
			// 	cout << '\n';
			// }
		}
	}

	bool ok = true;

	for(int i = 0; i < n; i++) {
		for(int j = 0; j < n; j++) {
			if(belong[i][j] == -1) {
				ok = false;

				break;
			}
		}

		if(!ok) {
			break;
		}
	}

	if(!ok) {
		cout << "No" << '\n';

		return 0;
	}

	int mx = 0;
	vector<int> res;

	for(auto &x : scores) {
		mx = max(mx, x);
	}

	for(int i = 0; i < 4; i++) {
		if(scores[i] == mx) {
			res.push_back(i + 1);
		}
	}

	cout << (int) res.size() << ' ' << mx << '\n';
	
	for(auto &x : res) {
		cout << x << '\n';
	}

	return 0;
}