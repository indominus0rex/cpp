#include <bits/stdc++.h>

using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n;
	cin >> n;
	vector<int> h(n);
	for (auto& x : h) {
		cin >> x;
	}
	vector<int> seg(2 * n, 0);
	for (int i = 0; i < n; i++) {
		seg[i + n] = h[i];
	}
	for (int i = n - 1; i > 0; i--) {
		seg[i] = max(seg[2 * i], seg[2 * i + 1]);
	}
	auto query = [&](int l, int r) -> int {
		int ans = 0;
		l += n;
		r += n;
		while (l < r) {
			if (l & 1) {
				ans = max(ans, seg[l++]);
			}
			if (r & 1) {
				ans = max(ans, seg[--r]);
			}
			l >>= 1;
			r >>= 1;
		}
		return ans;
	};
	auto findleft = [&](int i) -> int {
		int l = 0;
		int r = i - 1;
		int ans = -1;
		while (l <= r) {
			int mid = (l + r) >> 1;
			if (query(mid, i) >= h[i]) {
				ans = mid;
				l = mid + 1;
			}
			else {
				r = mid - 1;
			}
		}
		return ans;
	};
	auto findright = [&](int i) -> int {
		int l = i + 1;
		int r = n - 1;
		int ans = n;
		while (l <= r) {
			int mid = (l + r) >> 1;
			if (query(i + 1, mid + 1) >= h[i]) {
				ans = mid;
				r = mid - 1;
			}
			else{
				l = mid + 1;
			}
		}
		return ans;
	};	
	vector<int> dpseg(2 * n, 0);
	auto update = [&](int p, int val) -> void {
		p += n;
		dpseg[p] = val;
		while (p > 1) {
			dpseg[p >> 1] = max(dpseg[p], dpseg[p ^ 1]);
			p >>= 1;
		} 
	};
	vector<int> ord(n);
	iota(ord.begin(), ord.end(), 0);
	sort(ord.begin(), ord.end(), [&](int a, int b){ return h[a] < h[b]; });
	auto dpquery = [&](int l, int r) -> int {
		int ans = 0;
		l += n;
		r += n;
		while (l < r) {
			if (l & 1) {
				ans = max(ans, dpseg[l++]);
			}
			if (r & 1) {
				ans = max(ans, dpseg[--r]);
			}
			l >>= 1;
			r >>= 1;
		}
		return ans;
	};
	int ans = 0;
	for (int i = 0; i < n;) {
		int j = i;
		while (j < n && h[ord[j]] == h[ord[i]]) {
			j++;
		}
		vector<pair<int, int>> pending;
		for (int k = i; k < j; k++) {
			int id = ord[k];
			int left = findleft(id);
			int right = findright(id);
			int val = dpquery(left + 1, right) + 1;
			ans = max(ans, val);
			pending.push_back({id, val});
		}
		for (auto [id, val] : pending) {
			update(id, val);
		}
		i = j;
	}
	cout << ans << "\n";

	return 0;
}