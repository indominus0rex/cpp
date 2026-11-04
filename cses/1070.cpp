#include<bits/stdc++.h>

using namespace std;

#define pb push_back
#define fastio ios::sync_with_stdio(0); cin.tie(0);
#define ll long long
#define all(x) x.begin(), x.end()
#define read(v) for(auto &x : v) { cin >> x; }
#define print(v) for(auto &x : v) { cout << x << ' '; }

const ll INF64 = (ll) 1e18;
const int INF32 = (int) 1e9;
const int dx[8] = {0, 1, 1, 1, 0, -1, -1, -1};
const int dy[8] = {1, 1, 0, -1, -1, -1, 0, 1};

int main() {
	fastio;

	int n;
	cin >> n;
	if(n == 3 || n == 2) {
		cout << "NO SOLUTION" << '\n';
		return 0;
	}
	if(n == 4) {
		cout << "2 4 1 3";
		return 0;
	}

	vector<int> res(n);
	int num = 1;
	for(int i = 0; i < n; i += 2) {
		res[i] = num++;
	}
	for(int i = 1; i < n; i += 2) {
		res[i] = num++;
	}
	print(res);
}