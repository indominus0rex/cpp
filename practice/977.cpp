#include<bits/stdc++.h>
using namespace std;

#define ll long long

/*

7
1 2 2
-2 3
1 0
4 3
-1 1
2 3
0 2
2 -1

*/

const double P = 1.0;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int N;
	double zx, zy, r;
	cin >> N >> zx >> zy >> r;
	zx /= P;
	zy /= P;
	r /= P;
	vector<pair<double, double>> v(N);
	double sx, sy, ex, ey;
	for(int i = 0; i < N; i++) {
		ll a, b;
		cin >> a >> b;
		v[i].first = a / P;
		v[i].second = b / P;
		if(i == 0) {
			sx = v[i].first;
			sy = v[i].second;
		}
		if(i == N - 1) {
			ex = v[i].first;
			ey = v[i].second;
		}
	}
	sort(v.begin(), v.end(), [&](pair<double, double> a, pair<double, double> b){return a.first + a.second < b.first + b.second;});
	int cnt = 0, s, e;
	for(int i = 0; i < N; i++) {
		if(v[i].first == sx && v[i].second == sy) {
			s = i;
			cnt++;
		}
		if(v[i].first == ex && v[i].second == ey) {
			e = i;
			cnt++;
		}
		if(cnt == 2)
			break;
	}
	priority_queue<pair<double, int>, vector<pair<double, int>>, greater<pair<double, int>>> q;
	q.push({0, s});
	unordered_map<int, double> mp;
	mp[s] = 0;
	while(!q.empty()) {
		auto [step, i] = q.top();
		cout << step << ' ' << i << '\n';
		q.pop();
		if(mp[i] < step)
			continue;
		if(i == e) {
			cout << step * P;
			return 0;
		}
		double cx = v[i].first, cy = v[i].second;
		for(int j = 0; j < N; j++) {
			if(j != s && j != i) {
				double nx = v[j].first, ny = v[j].second;
				if(mp[j] < step && (nx - zx) * (nx - zx) + (ny - zy) * (ny - zy) <= r * r && (cx - zx) * (cx - zx) + (cy - zy) * (cy - zy) <= r * r) {
					mp[j] = step;
					q.push({step, j});
				}
				else if(mp[j] < step + abs(cx - nx) + abs(cy - ny))
					q.push({step + abs(cx - nx) + abs(cy - ny), j});
			}
		}
	}
	return 0;
}