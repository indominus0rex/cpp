#include<bits/stdc++.h>
using namespace std;

#define ll long long

ll n, a1, d, q, A[500005];

//an = a1 + (n - 1)d
//Sn = n * (a1 + an) / 2 

//Sn = n * (2 * a1 + (n - 1) * d) / 2

ll sm(ll x) {
	return x * (2 * a1 + (x - 1) * d) / 2;
}

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);

	cin >> n >> a1 >> d >> q;
	A[0] = a1; 
	for(int i = 1; i < n; i++) {
		A[i] = A[i - 1] + d;
	}
	// for(int i = 0; i < n; i++) 
	// 	cout << A[i] << ' ';
	// cout << '\n';
	while(q--) {
		ll l, h;
		cin >> l >> h;
		auto lower = lower_bound(A, A + n, l) - A;
		auto upper = upper_bound(A, A + n, h) - A;		
		// cout << lower << ' ' << upper << '\n';
		cout << sm(upper) - sm(lower) << '\n';
	}
	
	return 0;
}