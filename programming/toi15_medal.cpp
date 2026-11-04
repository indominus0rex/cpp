#include<bits/stdc++.h>
using namespace std;

#define ll long long

ll n, a[500005], b[500005];

void solve() {
	cin >> n;	
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i < n; i++) {
		cin >> b[i];
	}
	sort(a, a + n, greater<int>());
	sort(b, b + n);
	for (int i = 0; i < n; i++) {
		a[i] += b[i];
	}
	sort(a, a + n);
	// for (int i = 0; i < n; i++) {
	// 	cout << a[i] << ' ';
	// }
	// cout << '\n';
	int64_t res = 0;
	for (int i = 1; i < n; i++) {
		res += a[i] - a[i - 1];
	}
	cout << res << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}