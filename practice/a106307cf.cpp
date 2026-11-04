#include<bits/stdc++.h>

using namespace std;

#define pii pair<int, int>

const int N = 2e5 + 1;

int dx[4] = {0, 1, 0, -1};
int dy[4] = {1, 0, -1, 0};

int main() {
	// ios_base::sync_with_stdio(false);
	// cin.tie(nullptr);

	int n, m, q;
	cin >> n >> m >> q;
	
	vector<vector<int>> a(n, vector<int>(m));
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			char x;
			cin >> x;

			a[i][j] = (bool)(x ^ '#');
		}
	}

	vector<int> ans;

	for(int i = 0; i < 100; i++) {
		set<pii> needflip;		
		int cnt = 0;

		queue<pii> q;
		q.push({0, 0});

		while(!q.empty()) {
			auto [x, y] = q.front();
			q.pop();

			if(a[y][x] == 1)
				cnt++;

			int c = a[y][x];
			bool found = false;

			for(int k = 0; k < 4; k++) {
				if(x + dx[k] < m && x + dx[k] >= 0 && y + dy[k] >= 0 && y + dy[k] < n) {
					if(!found) {
						if(a[y + dy[k]][x + dx[k]] == c) {
							found = true;
							k = -1;
						}
					}
					else {
						needflip.insert({x + dx[k], y + dy[k]});
					}
				}
			}
			if(x + 1 < a[0].size())
				q.push({x + 1, y});
			if(y + 1 < a.size())
				q.push({x, y + 1});
		}

		for(auto &p : needflip) {
			a[p.second][p.first] ^= 1;
		}

		ans.push_back(cnt);
	}

	while(q--) {
		int t;
		cin >> t;

		cout << ans[t] << '\n';
	}
}