#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<int, pair<string, pair<int, int>>>

const int MOD = (int) 1e9 + 7;
const ll INF64 = (ll) 1e18;

ll sm(ll x) {
	return x * (x + 1) / 2;
}

void solve() {
	ll n, k;
	cin >> n >> k;

	ll l = 1LL, r = n + k - 1;
	while(l < r) {
		ll mid = (l + r) / 2;

		if(sm(n + k - 1) - sm(mid + 1) > sm(mid) - sm(k - 1)) {
			l = mid + 1;
		}
		else {
			r =  mid;
		}
	}

	// cout << r << '\n';
	cout << abs((sm(n + k - 1) - sm(r)) - (sm(r) - sm(k - 1))) << '\n';
} 

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int t;
	cin >> t;
	while(t--) {
		solve();
	}

	return 0;
}