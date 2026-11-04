#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<int, pair<string, pair<int, int>>>

const int MOD = (int) 1e9 + 7;
const ll INF64 = (ll) 1e18;

ll n, x;

void solve() {
	cin >> n >> x;
	unordered_map<ll, int> mp;
	mp.reserve(3*n);
	ll sm = 0, cnt = 0, y;
	for(int i = 1; i <= n; i++) {
		cin >> y;
		sm += y;
		if(sm == x) cnt++;
		cnt += mp[sm - x];
		mp[sm]++;
	}	
	cout << cnt;
} 

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}