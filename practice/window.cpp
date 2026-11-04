#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define pll pair<ll, ll>

const ll INF = (ll)1e18;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	ll n, k;
	cin >> n >> k;

	vector<ll> v(n);
	for(auto &x : v)
		cin >> x;

	ll sum = 0, mx = 0;
	for(int i = 0; i < k; i++) {
		sum += v[i];
		mx = max(mx, sum);
	}

	ll = 0;
	for(int r = k; r < n; r++) {
		sum -= v[l];
		sum += v[r];

		mx = max(mx, sum);

		l++;
	}	

	cout << mx << '\n';
}