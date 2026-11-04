#include<bits/stdc++.h>

using namespace std;

#define pb push_back
#define fastio ios::sync_with_stdio(0); cin.tie(0);
#define ll long long

const int dx[8] = {0, 1, 1, 1, 0, -1, -1, -1};
const int dy[8] = {1, 1, 0, -1, -1, -1, 0, 1};

int main() {
	fastio;

	int n, m;
	cin >> n >> m;
	vector<int> cost(n, 0), point(n, 0);
	for(int i = 0; i < n; i++) {
		int x;
		cin >> x;
		if(x >= 0) {
			if(i > 0) {
				point[i] = point[i - 1] + x;
				cost[i] = cost[i - 1];
			}
			else {
				point[i] = x;
				cost[i] = 0;
			}
		}
		else {
			x *= -1;
			if(i > 0) {
				point[i] = point[i - 1];
				cost[i] = cost[i - 1] + x;
			}
			else {
				point[i] = 0;
				cost[i] = x;
			}
		}
	}
	for(int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		auto it = lower_bound(cost.begin(), cost.end(), b + (a - 1 >= 0 ? cost[a - 1] : 0)) - cost.begin();
		it += (it > 0 ? -1 : 0);
		int res;
		if(a - 1 >= 0) {
			res = point[it] - point[a - 1];
		}
		else {
			res = point[it];
		}
		cout << res << '\n';
	}

	return 0;
}