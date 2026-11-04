#include<bits/stdc++.h>

using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n;
	cin >> n;

	vector<int> v(n + 1, 0);
	cin >> v[1];
	for(int i = 2; i <= n; i++) {
		cin >> v[i];
		v[i] += v[i - 1];
	}

	int res = 0;
	for(int l = 1; l <= n; l++) {
		for(int r = n; r > l ; r--) {
			res = max(res, v[r] - v[l - 1]);
		}
	}

	cout << res << '\n';

	return 0;
}