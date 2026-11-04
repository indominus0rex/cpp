#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ttt pair<string, array<int, 2>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = 1e9 + 7;
const ll INF64 = (ll) 1e18;

ll n, m, a[100005];

void solve() {
	cin >> n >> m;
	for(int i = 0; i < m; i++)
		cin >> a[i];
	sort(a, a + m);
	double res = 0;
	for(int i = 0; i < n; i++)
		res += a[i];
	for(int i = n; i < m; i++) {
		a[i] += a[i - n];
		res += a[i];
	}
	cout << fixed << setprecision(3) << res / m;
}


int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}