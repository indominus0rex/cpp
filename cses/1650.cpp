#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, q;
	cin >> n >> q;
	vector<int> seg(2 * n);
	for (int i = 0; i < n; i++) {
		cin >> seg[n + i];
	} 
	for (int i = n - 1; i > 0; i--) {
		seg[i] = seg[2 * i] ^ seg[2 * i + 1];
	}
	while (q--) {
		int a, b;
		cin >> a >> b;
		int ans = 0;
		a += n - 1;
		b += n;
		while (a < b) {
			if (a & 1) {
				ans ^= seg[a++];
			}
			if (b & 1) {
				ans ^= seg[--b];
			}
			a /= 2;
			b /= 2;
		}
		cout << ans << '\n';
	}

	return 0;
}