#include<bits/stdc++.h>

using namespace std;

#define pii pair<int, int>
#define ll long long

const int N = 24;
const ll INF = 1e18;
const int INF2 = 2e9;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, m;
	cin >> n >> m;

	vector<int> v(m);
	int l = 0;
	for(auto &x : v) { 
		cin >> x; 
		l = max(l, x);
	}
	// sort(v.begin(), v.end(a));


	int r = INF2;
	while(l < r) {
		int mid = (l + r) / 2;

		int cnt = 0, z = 0, p = mid;
		for(auto &x : v) {
			p -= x;

			if(p < 0) {
				p = mid - x;
				cnt++;
			}
			else {
				z++;
			}
		}	

		if(p < mid) {
			cnt++;
		}

		if(cnt > n && z < m) {
			l = mid + 1;
		}
		else {
			r = mid;
		}
	}

	cout << r << '\n';
}