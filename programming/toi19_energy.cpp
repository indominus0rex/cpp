#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<int, pair<string, pair<int, int>>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = (int) 1e9 + 7;
const ll INF64 = (ll) 1e18;

int n, k, d, A[305], memo[15][305][305];

int bruh(int l, int r, int k) {
	if(k == 1)
		return memo[k][l][r] = 1;

	// cout << k << ' ' << l << ' ' << r << '\n';

	if(memo[k][l][r] != -1)
		return memo[k][l][r];

	int cnt = 0;

	for(int i = l; i < r; i++) {
		if(abs((A[r] - A[i]) - (A[i] - A[l - 1])) <= d) {
			// cout << k << ' ' << i << '\n';
			ll left = 1LL * bruh(l, i, k - 1);
			ll right = 1LL *bruh(i + 1, r, k - 1);

			cnt = (cnt + 1LL * (left * right) % MOD) % MOD;
		}
	}

	return memo[k][l][r] = cnt;
}

void solve() {
	memset(memo, -1, sizeof(memo));

	cin >> n >> k >> d;

	A[0] = 0;

	for(int i = 1; i <= n; i++) {
		int x;
		cin >> x;

		A[i] = A[i - 1] + x;
	}

	// for(int i = 1; i <= n; i++)
	// 	cout << A[i] << ' ';
	// cout << '\n';

	cout << bruh(1, n, k);
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}