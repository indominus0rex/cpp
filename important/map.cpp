#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
	int t;
	cin >> t;	
	map<ll, ll> m;
	for(int i = 0; i < t; i++) {
		ll x, y;
		scanf("%lld%lld", &x, &y);
		m[x] += y;
	}
	ll cnt = 0;
	for(auto& [k, v] : m) {
		if(v > 1)
			m[k * 2] += v / 2;
		if(v % 2 == 1)
			cnt++;
	}
	printf("%lld", cnt);
	return 0;
}