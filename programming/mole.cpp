#include <bits/stdc++.h>

using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int N, S;
	cin >> N >> S;

	vector<pair<int, int>> A;

	for (int i = 0; i < N; i++) {
		int s, t;
		cin >> s >> t;

		if (abs(s - S) > t)
			continue;

		int a = t - s, b = t + s;
		A.push_back({a, b});
	}

	sort(A.begin(), A.end());
	vector<int> lis;

	for (int i = 0; i < A.size(); i++) {
		auto it = upper_bound(lis.begin(), lis.end(), A[i].second);

		if (it == lis.end())
			lis.push_back(A[i].second);
		else
			*it = A[i].second;
	}

	cout << lis.size() << '\n';

	return 0;
}