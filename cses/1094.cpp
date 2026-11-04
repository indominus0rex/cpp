#include<bits/stdc++.h>

using namespace std;

#define pb push_back
#define fastio ios::sync_with_stdio(0); cin.tie(0);
#define ll long long
#define all(x) x.begin(), x.end()
#define read(x) for(auto &x : v) { cin >> x; }

const ll INF64 = (ll) 1e18;
const int INF32 = (int) 1e9;
const int dx[8] = {0, 1, 1, 1, 0, -1, -1, -1};
const int dy[8] = {1, 1, 0, -1, -1, -1, 0, 1};

int main() {
	fastio;

	int n;
	cin >> n;
	vector<ll> v(n);
	read(v);
	ll cnt = 0;
	for(int i = 1; i < n; i++) {
		cnt += max(0LL, v[i - 1] - v[i]);
		v[i] = max(v[i], v[i - 1]);
	}
	cout << cnt << '\n';
}