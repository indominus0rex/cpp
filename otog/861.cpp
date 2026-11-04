#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	long long n, m;
	cin >> n >> m;
	vector<long long> a(n), b(n);
	for(int i = 0; i < n; i++) {
		long long x;
		cin >> x;

		if(i > 0) {
			a[i] = a[i - 1] + x;
		}
		else {
			a[i] = x;
		}
	}
	for(int i = 0; i < n; i++) {
		long long x;
		cin >> x;

		if(i > 0) {
			b[i] = b[i - 1] + x;
		}
		else {
			b[i] = x;
		}
	}
	for(int i = 1; i < n; i++) {
		a[i] = max(a[i], a[i - 1]);
	}
	for(int i = 1; i < n; i++) {
		b[i] = max(b[i], b[i - 1]);
	}

	vector<long long> c(n);
	for(int i = 0; i < n; i++) {
		c[i] = a[i] + b[i];
	}
	for(int i = 0; i < m; i++) {
		long long x;
		cin >> x;
		
		auto it = lower_bound(c.begin(), c.end(), x) - c.begin();
		if(it == n) {
			cout << n << '\n';
		}
		else {
			cout << it + 1 << '\n';
		}
	}
	return 0;
}