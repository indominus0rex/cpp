#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ttt pair<string, array<int, 2>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n;
	cin >> n;
	vector<int> a(n);
	for(int i = 0; i < n; i++) {
		int u, v;
		cin >> u >> v;
		int t = u + v;
		a[i] = t;
		if(i > 0)
			a[i] += a[i - 1];
	}
	int k;
	cin >> k;
	while(k--) {
		int x;
		cin >> x;
		int res = upper_bound(a.begin(), a.end(), x) - a.begin();
		cout << res << '\n';
	}

	return 0;
}