#include <bits/stdc++.h>

using namespace std;

#define ll long long

ll N, M, L, dist[200005], sz[200005];
vector<array<ll, 3>> g[200005];

inline void solve() {
	cin >> N >> M >> L;

	for (int i = 0; i < L; i++) 
		cin >> sz[i];

	for (int i = 0; i < M; i++) {
		ll u, v, s, w;
		cin >> u >> v >> s >> w;
		g[u].push_back({v, s, w});
		// g[v].push_back({u, s, w});
	}

	vector<pair<ll, ll>> res;
	queue<array<ll, 4>> q;
	q.push({1, 0, 0, 1});

	while (!q.empty()) {
		auto [store, F, G, area] = q.front();
		q.pop();

		// cout << store << ' ' << F << ' ' << G << '\n';

		if (area > L)
			continue;

		if (area == L) {
			res.push_back({F, G});
			continue;
		}

		for (const auto &[next_store, type, weight] : g[store]) {
			// bool ok = res.find({next_store, F + weight, G}) == res.end() && res.find({next_store, F, G + weight}) == res.end();
			// if (!ok)
			// 	continue;
			if (type == 1) 
				q.push({next_store, F + weight, G, area + 1});
			else
				q.push({next_store, F, G + weight, area + 1});
		}
	}

	// for (auto [a, b] : res)
	// 	cout << a << ' ' << b << '\n';

	sort(res.begin(), res.end());
	set<pair<ll, ll>> s;
	ll sqmn = 4e18, j = 0;

	for (int i = 0; i < res.size(); i++) {
		ll D = ceil(sqrt(sqmn));

		while (j < i && res[i].first - res[j].first >= D) {
			s.erase({res[j].second, res[j].first});
			j++;
		}
		
		auto st = s.lower_bound({res[i].second - D, res[i].first});
		auto en = s.upper_bound({res[i].second + D, res[i].first});
		
		for (auto it = st; it != en; ++it) {
			ll dx = res[i].first - it->second;
			ll dy = res[i].second - it->first;
			sqmn = min(sqmn, dx * dx + dy * dy);
		}

		s.insert({res[i].second, res[i].first});
	}

	cout << sqmn << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();	

	return 0;
}