#include <bits/stdc++.h>
using namespace std;

#define ll long long

int n, k, a[200005];
multiset<int> ms1, ms2;

inline void solve() {
	cin >> n >> k;

	for (int i = 0; i < n; i++)
		cin >> a[i];

	for (int i = 0; i < k; i++)
		ms2.insert(a[i]);
	while (ms2.size() > k / 2) {
		ms1.insert(*ms2.begin());
		ms2.erase(ms2.begin());
	}
	// for (int x : ms1)
	// 	cout << x << ' ';
	// cout << " | ";
	// for( int x : ms2)
	// 	cout << x << ' ';
	for (int i = k; i < n; i++) {
		int ans = *--ms1.end();
		int prv = a[i - k];
		if (prv > ans)
			ms2.erase(ms2.find(prv));
		else
			ms1.erase(ms1.find(prv));
		if (ms2.size() > k / 2) {
			ms1.insert(*ms2.begin());
			ms2.erase(*ms2.begin());
		}
		if (a[i] > ans)
			ms2.insert(a[i]);
		else
			ms1.insert(a[i]);
		if (ms2.size() > k / 2) {
			ms1.insert(*ms2.begin());
			ms2.erase(*ms2.begin());
		}
		if (ms1.size() > (k + 1) / 2) {
			ms2.insert(*--ms1.end());
			ms1.erase(--ms1.end());
		}
		// for (int x : ms1)
		// 	cout << x << ' ';
		// cout << " | ";
		// for (int x : ms2)
		// 	cout << x << ' ';
		// cout << '\n';
		cout << ans << ' ';
	}
	cout << *--ms1.end();
}		

int main () {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}