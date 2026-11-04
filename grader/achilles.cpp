#include<bits/stdc++.h>

using namespace std;

#define i64 long long

i64 MAX_N = 2e7 + 5;
bool p[20000006];

void solve() {
	for(int i = 2; i * i <= MAX_N; i++) {
		i64 j = i * i;
		while(j <= MAX_N) {
			p[j] = true;
			j *= i;
		}
	}		
	set<i64> ac;
	for(i64 i = 2; i * i <= MAX_N; i++) {
		for(i64 j = 2; i * i * j * j * j <= MAX_N; j++) {
			if(!p[i * i * j * j * j])
				ac.insert(i * i * j * j * j);
		}
	}
	i64 a, b;
	cin >> a >> b;
	auto st = ac.lower_bound(a);
	auto en = ac.upper_bound(b);
	int cnt = 0;
	for(auto it = st; it != en; ++it) {
		if(a <= *it && *it <= b)
			cnt++;
		// cout << *it << ' ';
	}
	// cout << '\n';
	cout << cnt << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}