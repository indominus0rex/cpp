#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, m;
	cin >> n >> m;
	const int LOG = 31;
	vector<vector<int>> up(n + 1, vector<int>(LOG, 0));
	for (int i = 2; i <= n; i++) {
		cin >> up[i][0];
	}
	for (int i = 1; i < LOG; i++) {
		for (int j = 1; j <= n; j++) {
			up[j][i] = up[up[j][i - 1]][i - 1];
		}
	}
	while (m--) {
		int x, k;
		cin >> x >> k;
		for (int i = 0; i < LOG; i++) {
			if (k & (1 << i)) {
				x = up[x][i];
			}
		}
		cout << (x == 0 ? -1 : x) << '\n';
	}
	
	return 0;
}