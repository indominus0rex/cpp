#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define pll pair<ll, ll>

const ll INF = (ll)1e18;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	ll n, zx, zy, r;
	cin >> n >> zx >> zy >> r;

	vector<pll> v(n);

	auto inside = [&](ll x) {
		ll dx = abs(v[x].first - zx), dy = abs(v[x].second - zy);

		return dx * dx + dy * dy <= r * r;
	};

	vector<ll> insides;
	for(int i = 0; i < n; i++) {
		cin >> v[i].first >> v[i].second;
		
		if(inside(i))
			insides.push_back(i);
	}

	auto distance = [&](ll x, ll y) {
		return abs(v[x].first - v[y].first) + abs(v[x].second - v[y].second);
	};

	ll a = distance(0, n - 1);

	ll distfirst = INF, distsecond = INF;

	for(auto &x : insides) {
		distfirst = min(distfirst, distance(0, x));
		distsecond = min(distsecond, distance(n - 1, x));
	}

	cout << min(a, distfirst + distsecond) << '\n';
}