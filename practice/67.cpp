#include<bits/stdc++.h>
using namespace std;
using ll = long long;

#define pll pair<pair<ll, ll>, ll>

int main() {
	int n;
	cin >> n;
	priority_queue<pll> q;
	ll d = 0;
	vector<bool> seen((int)1e6 + 1, false);
	for(int i = 0; i < n; i++) {
		pair<ll, ll> a;
		cin >> a.first >> a.second;
		d += a.second;
		q.push({a, i + 1});
		seen[a.first] = true;
	}
	ll s = 0, l;
	while(!q.empty()) {
		ll h = q.top().first.first / 2, da = q.top().first.second;
		s += d;
		// cout << d << '\n';
		l = q.top().second;
		q.pop();
		if(!seen[h] && h >= 10) {
			q.push({{h, da}, l});
			seen[h] = true;
		}
		else
			d -= da;
	}
	cout << s << ' ' << l;
	return 0;
}