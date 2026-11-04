#include<bits/stdc++.h>

using namespace std;

#define pii pair<int, int>
#define ll long long

const int N = 24;
const ll INF = 1e18;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	ll n, m;
	cin >> n >> m;
		
	vector<ll> v(n);
	for(auto &x : v) {
		cin >> x;
	}

	ll l = 0, r = INF;
	while(l < r) {
		ll mid = (l + r) / 2;


		ll cnt = 0;
		for(auto &x : v) {
			cnt += (mid / x);
		} 

		// cout << l << ' ' << r << '\n';

		if(cnt < m) {
			l = mid + 1;
		}
		else {
			r = mid;
		}
	}

	cout << l << '\n';
}