#include <bits/stdc++.h>

using namespace std;

int n, k, u;
// vector<int> B[1005];
// unordered_map<int, int> C[1005];

struct val {
	int a, b, c, d;
	vector<int> e;
};

inline void solve() {
	cin >> u >> k >> n;
	queue<val> q;
	vector<map<int, int>> C(u);

	for (int i = 0; i < n; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		C[b].insert({c, a});
		if (c == 1)
			q.push({1, b, 1, a, vector<int>()});
	}		

	// for (int i = 0; i < u; i++) {
	// 	cout << i << '\n';
	// 	for (auto [k, v] : C[i])
	// 		cout << k << " : " << v << '\n';
	// }

	int mxscore = 0;

	while (!q.empty()) {
		auto current = q.front();
		q.pop();

		int score = current.a;
		int universe = current.b;
		int time = current.c;
		int limit = current.d;
		vector<int> lis = current.e;
		auto it2 = C[universe].lower_bound(time);

		mxscore = max(mxscore, score);

		for (; it2 != C[universe].end(); ++it2) {
			
			if (C[universe][B[j]] <= limit)
				continue;

			if (C[universe][B[j]] > lis.back()) 
				lis.push_back(C[universe][B[j]]);
			else {
				int it3 = lower_bound(lis.begin(), lis.end(), C[universe][B[j]]) - lis.begin();
				lis[it3] = C[universe][B[j]];
			}

			if (score + (int) lis.size() >= k) {
				for (int i = 0; i < u; i++) {
					if (i == universe)
						continue;
					int it = lower_bound(B[i].begin(), B[i].end(), time) - B[universe].begin();

					while (it < B[i].size() && C[i][B[it]] <= limit)
						it++;
					
					if (it == B[i].size())
						continue;

					vector<int> NewLis;
					NewLis.push_back(C[i][B[it]]);

					q.push({score + (int) lis.size() - k, i, B[it], C[i][B[it]], NewLis});
				}
			}
		}
	}

	cout << mxscore << '\n';
}	

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}