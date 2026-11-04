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

	string t;
	cin >> t;
	int l = 0, mxln = 0, n = t.size();
	for(int r = 0; r < n; r++) {
		if(t[r] != t[l]) {
			mxln = max(mxln, r - l);
			l = r;
		}
	}
	cout << max(mxln, n - l) << '\n';
}