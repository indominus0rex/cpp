#include <bits/stdc++.h>

using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int N;
	cin >> N;

	vector<array<int, 3>> V(N);
	vector<int> res(N);

	for (int i = 0; i < N; i++) {
		int l, r;
		cin >> l >> r;
		V[i] = {l, r, i};
	}

	sort(V.begin(), V.end(), [&](array<int, 3> a, array<int, 3> b){
		if (a[0] == b[0])
			return a[1] < b[1];
		return a[0] > b[0];
	});
	
	vector<int> LIS;

	// for (auto [a, b, c] : V)
	// 	cout << a << ' ' << b << ' ' << c << '\n';

	for (int i = 0; i < N; i++) {
		int st = upper_bound(LIS.begin(), LIS.end(), V[i][1]) - LIS.begin();

		if (st == LIS.size())
			LIS.push_back(V[i][1]);
		else 
			LIS[st] = V[i][1];

		// for (int x : LIS)
		// 	cout << x << ' ';
		// cout << '\n';

		res[V[i][2]] = st + 1;
	}

	cout << LIS.size() << '\n';

	for (int i = 0; i < N; i++)
		cout << res[i] << ' ';

	return 0;
}