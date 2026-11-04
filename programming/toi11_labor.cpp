#include<bits/stdc++.h>

using namespace std;

#define i64 long long

i64 n, m, a[1000005];

inline void solve() {
	cin >> m >> n;
	for(int i = 0; i < m; i++) {
		cin >> a[i];
	}
	i64 l = 0, r = 4e12;
	while(l < r) {
		i64 mid = (r + l) / 2, cnt = 0;
		for(int i = 0; i < m; i++) {
			cnt += mid / a[i];
		}
		if(cnt < n) {
			l = mid + 1;
		}
		else {
			r = mid;
		}
	}
	cout << r << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}