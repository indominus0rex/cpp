#include<bits/stdc++.h>

using namespace std;

#define pii pair<int, int>
#define ll long long

const int N = 24;
const ll INF = 1e18;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	ll n, b;
	cin >> n >> b;

	vector<ll> v(n);
	for(auto &x : v) {
		cin >> x;
	}

	ll l = 1, r = INF;
	while(l < r) {
		ll mid = (l + r) / 2;

		ll cnt = 0;
		for(auto &x : v)
			cnt += x / mid + (x % mid == 0 ? 0 : 1);

		// cout << cnt << '\n';
		// cout << l << ' ' << r << '\n';

		if(cnt > b) {
			l = mid + 1;
		}
		else {
			r = mid;
		}
	}

	cout << r << '\n';
}




// 1 1 3 1
// 12 268 110 20

// 1 2 2 1
// 12 134 170 20