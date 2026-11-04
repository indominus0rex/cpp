#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int t;
	cin >> t;
	vector<pair<int, int>> v(t);
	for(pair<int, int> &p : v)
			cin >> p.first >> p.second;
	sort(v.begin(), v.end(), [&](pair<int, int> a, pair<int, int> b){return a.first < b.first;});
	int p[t];
	memset(p, 0, sizeof(p));
	int res = 1, mxlen = 0;
	for(int i = 0; i < t - 1; i++)
		if(v[i].first + v[i].second > v[i + 1].first) {
			p[i] = (i - 1 >= 0 ? p[i - 1] : 0) + 1;
			if(p[i] > mxlen) {
				mxlen = p[i];
				res = mxlen - i + 2;
			}
		}
	// for(int i = 0; i < t; i++) 
		// cout << p[i] << ' ';
	// cout << '\n';
	bool isleft = false;
	memset(p, 0, sizeof(p));
	for(int i = t - 1; i > 0; i--) 
		if(v[i].first - v[i].second < v[i - 1].first) {
			p[i] = (i + 1 < t ? p[i + 1] : 0) + 1;
			if(p[i] > mxlen) {
				mxlen = p[i];
				res = abs(mxlen - i + 2);
				isleft = true;
			}
		}
	// for(int i = 0; i < t; i++)
		// cout << p[i] << ' ';
	// cout << '\n';
	cout << res << ' ' << (isleft ? "L" : "R");
	return 0;
};