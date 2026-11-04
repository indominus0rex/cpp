#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<int, pair<string, pair<int, int>>>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

int n, w, l, a[10][100005]; 
bool dp[10][100005];
vector<int> f;

void solve() {
	cin >> n >> w >> l;

	for(int i = 1; i <= n; i++) {
		int x;
		cin >> x;

		for(int j = 1; j <= x; j++) {
			int y;
			cin >> y;
			a[i][y] = 1;


			if(i == 1) {
				for(int k = max(1, y - l); k <= min(w, y + l); k++)
					f.pb(k);
			}
		}
	}

	// for(int i = 1; i <= n; i++) {
	// 	for(int j = 1; j <= w; j++) {
	// 		cout << a[i][j] << ' ';
	// 	}
	// 	cout << '\n';
	// }

	// for(auto x : f[0])
	// 	cout << x << ' ';
	// cout << '\n';


	for(auto x : f) {
		for(int i = 2; i <= n; i++) {
			bool ok = false;
			
			for(int j = max(1, x - l); j <= min(w, x + l); j++) {
				if(a[i][j])
					ok = true;
			}

			// cout << x << ' ' << i << ok << '\n';

			if(!ok)
				break;
			
			if(i == n) {
				cout << 1;

				return;
			}
		}

	}

	cout << 0;

}



int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}