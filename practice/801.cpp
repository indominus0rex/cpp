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
	vector<ll> v(n);
	for(auto& x : v) {
		cin >> x;
	}
	sort(all(v), [&](ll x, ll y){ return x > y; });
	vector<ll> p(n);
	for(int i = 0; i < n; i++) {
		if(i > 0) {
			p[i] = p[i - 1] + v[i];
		}
		else {
			p[i] = v[i];
		}
	}
	// for(auto& x : p) {
	// 	cout << x << ' ';
	// }
	// cout << '\n';
	for(int i = 0; i < m; i++) {
		ll x;
		cin >> x;
		if(x == 0) {
			cout << "0\n";
			continue;
		}
		auto it = lower_bound(all(p), x) - p.begin();
		if(it >= n) {
			cout << "NO\n";
		}
		else {
			if(x <= p[it]) {
				cout << it + 1 << '\n';
			}
			else {
				cout << it << '\n';
			}
		}
	}

	return 0;
}