#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	ll t;
	cin >> t;
	while(t--) {
		ll n, k;
		cin >> n >> k;
		vector<ll> v(n + 2);
		for(ll i = 1; i <= n; i++)
			cin >> v[i];
		v[0] = v[n - 2];
		v[n - 1] = v[1];
		ll p, mnd = INT_MAX;
		for(ll i = 1; i <= n; i++) {
			if(v[i] - v[i - 1] < mnd) {
				mnd = v[i] - v[i];
				p = i - 1;
			}
		}
	}
	return 0;
}