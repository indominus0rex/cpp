#include<bits/stdc++.h>

using namespace std;

#define pb push_back
#define fastio ios::sync_with_stdio(0); cin.tie(0);
#define ll long long
#define all(x) x.begin(), x.end()

const ll INF64 = (ll) 1e18;
const int INF32 = (int) 1e9;
const int dx[8] = {0, 1, 1, 1, 0, -1, -1, -1};
const int dy[8] = {1, 1, 0, -1, -1, -1, 0, 1};

int main() {
	fastio;

	int n;
	cin >> n;
	vector<int> v(n - 1);
	for(auto &x : v) {
		cin >> x;
	}
	sort(v.begin(), v.end());
	for(int i = 1; i <= n; i++) {
		if(i != v[i - 1]) {
			cout << i << '\n';
			return 0;
		}
	}
}