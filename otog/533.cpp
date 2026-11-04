#include<bits/stdc++.h>
#include "binary_search.h"
using namespace std;
using ll = unsigned long long;

int main(){
	
	int cnt = 0;
	ll n = get_n();
	ll l = 0, r = n;

	while (cnt < 50 && l < r) {
		ll mid = (l + r) / 2;
		if (is_equal(mid)) {
			answer(mid);
			return 0;
		} 
		if (is_less(mid)) 
			l = mid + 1;
		else
			r = mid;
		cnt++;
	}

	for (ll i = l; i <= r; i++) {
		if (is_equal(i)) {
			answer(i);
			return 0;
		}
	}

	return 0;  
}