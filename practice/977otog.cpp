#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define pll pair<ll, ll>

/*

7
1 2 2
-2 3
1 0
4 3
-1 1
2 3
0 2
2 -1


*/

const ll INF = 2e18;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	ll N, zx, zy, r;
	cin >> N >> zx >> zy >> r;

	vector<pll> v(N);
	for(auto &p : v)
		cin >> p.first >> p.second;

	auto inside = [&](ll x) {
		ll dx = v[x].first - zx, dy = v[x].second - zy;
		return dx * dx + dy * dy <= r * r;
	};

	vector<ll> insides, notinsides;
	for(int i = 0; i < N; i++) {
		if(inside(i))
			insides.emplace_back(i);
		else
			notinsides.emplace_back(i);
	}

	auto distance = [&](ll x, ll y) {
		return abs(v[x].first - v[y].first) + abs(v[x].second - v[y].second);
	};

	priority_queue<pll, vector<pll>, greater<pll>> pq;
	pq.push({0, 0});

	vector<ll> dist(N, INF);
	dist[0] = 0;

	bool goneinside = false;

	while(!pq.empty()) {
		auto [d, u] = pq.top();
		pq.pop();

		if(d > dist[u])
			continue;

		if(u == N - 1) {
			cout << d << '\n';
			return 0;
		}

		// go in circle
		if(!goneinside && !inside(u)) {
			for(auto &x : insides) {
				ll z = distance(x, u);
				if(dist[x] > d + z) {
					dist[x] = d + z;
					pq.push({dist[x], x});	
				}
			}
		}

		// move in circle
		if(!goneinside && inside(u)) {
			goneinside = true;
			for(auto &x : insides) {
				if(dist[x] > d) {
					dist[x] = d;
					pq.push({dist[x], x});
				}
			}
			continue;
		}

		//go out circle
		if(goneinside && inside(u)) {
			for(auto &x : notinsides) {
				ll z = distance(u, x);
				if(dist[x] > d + z) {
					dist[x] = d + z;
					pq.push({dist[x], x});
				}
			}
		}


		// move outside circle
		if(!inside(u)) {
			for(auto &x : notinsides) {
				if(u == x)
					continue;

				ll z = distance(u, x);
				if(dist[x] > d + z) {
					dist[x] = d + z;
					pq.push({dist[x], x});
				}
			}
		}
	}

	return 0;
}