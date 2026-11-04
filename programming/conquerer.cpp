#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<int, pair<string, pair<int, int>>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

int a[105][105], n, m, score[5];
pii current[5];

void solve() {
	cin >> n >> m;

	vector<queue<char>> vq(5);

	for(int i = 1; i <= 4; i++) {
		for(int j = 1; j <= m; j++) {
			char x;
			cin >> x;

			vq[i].push(x);
		}
	}

	a[1][n] = 1;
	a[n][n] = 2;
	a[n][1] = 3;
	a[1][1] = 4;

	queue<pair<int, pair<int, int>>> q;
	q.push({1, {1, n}});
	q.push({2, {n, n}});
	q.push({3, {n, 1}});
	q.push({4, {1, 1}});

	current[1] = {1, n};
	current[2] = {n, n};
	current[3] = {n, 1};
	current[4] = {1, 1};

	unordered_map<char, pair<int, int>> p = {{'N', {-1, 0}}, {'S', {1, 0}}, {'E', {0, 1}}, {'W', {0, -1}}};

	while(!q.empty()) {
		int num = q.front().first;
		int y = q.front().second.first;
		int x = q.front().second.second;
		q.pop();

		if(vq[num].empty())
			continue;

		char c = vq[num].front();
		vq[num].pop();

		auto [ny, nx] = p[c];
		ny = ny + y;
		nx = nx + x;

		if(ny <= n && ny >= 1 && nx <= n&& nx >= 1) {
			bool ok = true;

			for(int i = 1; i <= 4; i++) 
				if(i != num) 
					if(current[i].first == ny && current[i].second == nx) 
						ok = false;
		
			if(ok) {
				a[ny][nx] = num;
				current[num] = {ny, nx};
				q.push({num, {ny, nx}});
				
				continue;
			}
		}

		q.push({num, {y, x}});
	}

	bool ok = true;
	int mxscore = 0;

	for(int i = 1; i <= n; i++) {
		for(int j = 1; j <= n; j++) {
			// cout << a[i][j] << ' ';
		
			if(a[i][j] == 0)
				ok = false;
			else {
				score[a[i][j]]++;
				mxscore = max(mxscore, score[a[i][j]]);
			}
		}
		// cout << '\n';
	}

	if(!ok) {
		cout << "No";

		return;
	}

	vector<int> res;

	for(int i = 1; i <= 4; i++) 
		if(score[i] == mxscore)
			res.pb(i);

	cout << (int) res.size() << ' ' << mxscore << '\n';

	for(auto x : res)
		cout << x << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}