#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	ll n;
	cin >> n;
	vector<ll> v(n);
	for(ll &x : v)
		cin >> x;
	vector<pair<ll, ll>> p(n);
	for(ll i = 0; i < n; i++) {
		for(ll j = i; j < n; j++) {
			if(v[i] >= v[j]) {
				p[j].first += v[i];
				p[j].second++;
			}
		}
	}
	for(ll i = 0; i < n; i++) {
		cout << (p[i].first / p[i].second) % ((ll)1e7 + 7) << ' ';
	}
	return 0;
}