#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 1e5 + 5;
const ll LLINF = 1e15;

ll N, T;
pair<ll, ll> A[200005];

inline void solve() {
	cin >> N >> T;

	ll mn = LLONG_MAX;
	ll tod = 0;
	ll tod2;
	int chosen;

	for (int i = 0; i < N; i++) {
		auto& [a, b] = A[i];
		cin >> a >> b;

		if (a + b < mn && a > tod) {
			mn = a + b;
			tod = a;
			tod2 = b;
			chosen = i;
		}

		if (a + b == mn && a > tod) {
			tod = a;
			tod2 = b;
			chosen = i;
		}

		if (a + b < mn && a == tod) {
			mn = a + b;
			tod2 = b;
			chosen = i;
		} 
	}

	ll cnt = 0;

	for (int i = 0; i < N; i++) {
		if (i == chosen)
			continue;

		int add = T - A[i].first + tod2 >= 0;

		cnt = max(cnt, (T - A[i].first + tod2) / mn + add);
	}

	cout << cnt << '\n';
}	

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}