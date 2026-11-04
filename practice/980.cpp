#include<bits/stdc++.h>
#include<math.h>
using namespace std;

#define ll long long

int n, mxz;

void solve() {
	cin >> n;
	mxz = 2 * n;
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
	q.push({0, n});
	unordered_map<ll, int> mp;
	while(!q.empty()) {
		auto [s, x] = q.top();
		q.pop();
		// cout << x << ' ' << s << '\n';
		if(x == 1) {
			cout << mp[1] << '\n';
			return;
		}
		if(!mp.count(x - 1) || mp[x - 1] > s + 1) {
			mp[x - 1] = s + 1;
			q.push({s + 1, x - 1});
		}
		if(x + 2 <= mxz && (!mp.count(x + 2) || mp[x + 2] > s + 1)) {
			mp[x + 2] = s + 1;
			q.push({s + 1, x + 2});
		}
		if(x % 3 == 0 && (!mp.count(x / 3) || mp[x / 3] > s + 3)) {
			mp[x / 3] = s + 3;
			q.push({s + 3, x / 3});
		}
	}
	// for(auto &x : d)
		// cout << x << '\n';
	// cout << d[1] << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int q;
	cin >> q;
	while(q--) 
		solve();
	return 0;
}