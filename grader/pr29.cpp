#include<bits/stdc++.h>

using namespace std;

#define i64 long long

int n;

inline void solve() {
	cin >> n;
	int x, prev;
	set<int> s;
	int max1 = 0, max2 = 0;
	for(int i = 0; i < n; i++) {
		cin >> x;
		if(x > max1) {
			max2 = max1;
			max1 = x;
		}
		if(i % 2 == 1) {
			if(x != prev) {
				s.insert(x);
				s.insert(prev);
			}
		}
		prev = x;
	}
	if(s.size() == 0) {
		cout << 0 << '\n';
	}
	else if(s.size() == 1) {
		cout << *s.begin() << '\n';
	}
	else {
		cout << *--(--s.end()) << '\n';
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}