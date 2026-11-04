#include<bits/stdc++.h>
using namespace std;

#define ll long long

int n;
vector<pair<int, int>> A;

void solve() {
	cin >> n;
	for(int i = 0; i < n; i++) {
		int a, b;
		cin >> a >> b;
		A.push_back({a, 1});
		A.push_back({b, -1});
	}
	sort(A.begin(), A.end());
	int cnt = 0, res = 0;
	for(int i = 0; i < A.size(); i++) {
		cnt += A[i].second;
		res = max(res, cnt);
	}
	cout << res;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}