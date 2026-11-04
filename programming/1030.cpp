#include<bits/stdc++.h>

using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n;
	cin >> n;

	priority_queue<pair<double, int>, vector<pair<double, int>>, greater<pair<double, int>>> pq;

	// just store eff and weight

	for(int i = 0; i < n; i++) {
		double x, y;
		cin >> x >> y;
		pq.push({x / y, y});
		// cout << y / x << ' ' << y << '\n';
	}

	int m;
	cin >> m;

	for(int i = 0; i < m; i++) {
		double x;
		cin >> x;

		double y = 0;

		while(x > 0) {
			double a = pq.top().first;
			int b = pq.top().second;

			// cout << a << ' ' << b << '\n';

			pq.pop();

			if(x > b) {
				x -= b;
				y += a * b;
			}
			else {
				y += a * x;
				b -= x;
				pq.push({a, b});
				break;
			}
		}

		cout << fixed << setprecision(3) << y << '\n';
	}

	return 0;
}