#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<string, pair<int, int>>
#define tiii tuple<int, int, int>

const int dir[4][2] = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};
const int MOD = int(1e9) + 7;
const ll INF64 = (ll) 1e18;

int n;
ll fac[int(1e5) + 1];
vector<int> g[int(1e6) + 1];
bool vis[int(5e5) + 1];

void solve() {
	cin >> n;

	int prev, st;
	cin >> prev;
	st = prev;

	for(int i = 2; i <= 2 * n - 1; i++) {
		int x;
		cin >> x;

		g[prev].pb(x);
		prev = x;
	}

	fac[0] = 1;
	for(int i = 1; i <= 10000; i++) 
		fac[i] = (fac[i - 1] * i) % MOD; 

	ll res = 1;
	queue<int> q;
	q.push(st);

	while(!q.empty()) {
		ll x = q.front();
		q.pop();

		if(vis[x])
			continue;

		vis[x] = true;

		int cnt = 0;

		for(const auto &y : g[x]) {
			if(!vis[y]) {
				cnt++;
				q.push(y);
			}
		}

		res = (res * fac[cnt]) % MOD;
	}

	cout << res;
}


int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}