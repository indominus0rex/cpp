#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<int, pair<string, pair<int, int>>>

const int MOD = (int) 1e9 + 7;	
const ll INF64 = (ll) 1e18;

int n, q, A[100005], C[400][100001];

// m น้อยเวลามาก

void solve() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++)
		cin >> A[i];
	for(int i = 1; i <= sqrt(n); i++) {
		for(int j = 1; j <= n; j++) {
			C[i][j] = C[i][max(0, j - i)] + A[j];
			// cout << C[i][j] << ' ';
		}
		// cout << '\n';
	}
	while(q--) {
		int l, m, r;
		cin >> l >> m >> r;
		if(m <= sqrt(n)) {
			cout << C[m][l + (r - l) / m * m] - C[m][max(0, l - m)] << ' ';
		}
		else {
			int res = 0;
			for(int i = l; i <= r; i += m)
				res += A[i];
			cout << res << ' '; 
		}
	}
} 

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}