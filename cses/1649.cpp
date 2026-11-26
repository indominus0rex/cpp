#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, q;
	cin >> n >> q;
	vector<int> seg(2 * n, INT_MAX);
	for (int i = 0; i < n; i++) {
		cin >> seg[n + i];
	}
	for (int i = n - 1; i > 0; i--) {
		seg[i] = min(seg[2 * i], seg[2 * i + 1]);
	}
	while (q--) {
		int k, a, b;
		cin >> k >> a >> b;
		if (k == 1) {
			a += n - 1;
			seg[a] = b;
			while (a > 1) {
				a /= 2;
				seg[a] = min(seg[a * 2], seg[a * 2 + 1]);
			}
		}
		else {
			a += n - 1;
			b += n;
			int ans = INT_MAX;	
			while (a < b) {
				if (a & 1) {
					ans = min(ans, seg[a++]);
				}
				if (b & 1) {
					ans = min(ans, seg[--b]);
				}
				a /= 2;
				b /= 2;
			}
			cout << ans << '\n';
		}
	}

	return 0;
}