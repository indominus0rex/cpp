#include<bits/stdc++.h>

using namespace std;

#define i64 long long

string s;

inline void solve() {
	cin >> s;
	int n = s.size();
	for(int i = 1; i <= n; i++) {
		if(n % i == 0) {
			string st = s.substr(0, i);
			// cout << st << '\n';
			bool ok = true;
			for(int j = 0; j < n; j++) {
				if(st[j % i] != s[j]) {
					ok = false;
				}
			}
			if(ok) {
				cout << st << '\n';
				return;	
			}
		}
	}
	cout << s << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int t;
	cin >> t;
	while(t--) {
		solve();
	}
	return 0;
}