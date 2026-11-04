#include <bits/stdc++.h>

using namespace std;

inline void run_case() {
	int N, X;
	cin >> N >> X;

	vector<int> P(N);

	for (auto& x : P) 
		cin >> x;

	sort(P.begin(), P.end());

	int l = 0;
	int r = N - 1;
	int cnt = 0;

	while (l <= r) {
		if (P[l] + P[r] <= X) {
			l++;
			r--;
		}
		else {
			r--;
		}

		cnt++;
	}

	cout << cnt << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	run_case();

	return 0;
}