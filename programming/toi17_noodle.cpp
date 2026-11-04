#include<bits/stdc++.h>

using namespace std;

#define i64 long long

i64 n, m, k, a[100005];

inline void solve() {
	cin >> n >> m >> k;
	for(int i = 0; i < n; i++) {
		cin >> a[i];
	}
	i64 l = 0, r = 1e18, res = 0;
	while(l < r) {
		i64 mid = (l + r) / 2, sm = 0, cnt = 0, c = 1e18;
		priority_queue<i64, vector<i64>, greater<i64>> pq;
		for(int i = 0; i < n; i++) {
			pq.push(a[i]);
			sm += a[i];
			if(pq.size() > k) {
				sm -= pq.top();
				pq.pop();
			}
			if(sm >= mid && pq.size() == k) {
				sm = 0;
				pq = {};
				cnt++;
			}
		}
		if(cnt >= m) {
			res = mid;
			l = mid + 1;
		}
		else {
			r = mid;
		}
	}
	cout << res << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}