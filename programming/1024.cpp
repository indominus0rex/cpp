#include<bits/stdc++.h>

using namespace std;

const int INF32 = (int) 1e9;

int main() {
	int n;
	cin >> n;

	vector<int> c(n);
	for(int i = 0; i < n; i++) {
		int x;
		cin >> x;
		if(i > 0) {
			c[i] = c[i - 1] + x;
		}
		else {
			c[i] = x;
		}
	}

	int ans_2, ans_3, res = INF32;

	for(int l = 0; l < n - 2; l++) {
		for(int r = n - 2; r > l; r--) {
			// cout << l << ' ' << r << '\n';	
			int x = c[l];
			int y = c[r] - c[l];
			int z = c[n - 1] - c[r];
			// cout << x << ' ' << y << ' ' << z << '\n';
			int mn = min({x, y, z});
			int mx = max({x, y, z});
			// cout << "mn :" << mn << " mx :" << mx << '\n';
			if(mx - mn < res) {
				res = mx - mn;
				ans_2 = l + 2;
				ans_3 = r + 2;
				// cout << ans_2 << ' ' << ans_3 << '\n';
				// cout << "selected" << '\n';
			}
		}
	}

	cout << ans_2 << ' ' << ans_3 << '\n';
 
	return 0;
}