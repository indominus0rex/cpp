#include <bits/stdc++.h>
using namespace std;

#define ll long long

int n, a[100005], b[100005];

inline void solve() {
	cin >> n;

	for (int i = 0; i < n; i++) 
		cin >> a[i];
	
	for (int i = 0; i < n; i++)
		cin >> b[i];

	vector<int> ans;

	for (int i = n - 1; i >= 0; i--) {
		int t = b[i] - a[i];
		if (t < 0)
			continue;
		if (ans.size() == 0 || t >= ans.back())
			ans.push_back(t);
		else {
			int g = upper_bound(ans.begin(), ans.end(), t) - ans.begin();
			ans[g] = t;
		}
	}

	// for (int x : ans)
	// 	cout << x << ' ';
	// cout << '\n';

	cout << (int) ans.size() << '\n';
}

int main () {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}