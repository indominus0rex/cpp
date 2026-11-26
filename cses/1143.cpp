#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio();
	cin.tie(0);

	int n, m;
	cin >> n >> m;
	int sz = 1;
	while (sz < n) sz *= 2;
	vector<int> seg(2 * sz, 0);
	for (int i = 0; i < n; i++) {
		cin >> seg[sz + i];
	}
	for (int i = sz - 1; i > 0; i--) {
		seg[i] = max(seg[2 * i], seg[2 * i + 1]);
	}
	while (m--) {
		int x;
		cin >> x;
		if (seg[1] < x) {
			cout << 0 << ' ';
			continue;
		}
		int node = 1;
		while (node < sz) {
			if (seg[2 * node] >= x) {
				node = 2 * node;
			}
			else {
				node = 2 * node + 1;
			}
		}
		cout << node - sz + 1 << ' ';
		seg[node] -= x;
		while (node > 1) {
			node /= 2;
			seg[node] = max(seg[2 * node], seg[2 * node + 1]);
		}
	}

	return 0;
}