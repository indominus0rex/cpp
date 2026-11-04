#include<bits/stdc++.h>
using namespace std;

const int INF = 1e9 + 10;
const int mod = 1e9 + 7;

int main() {
	int n, x;
	cin >> n >> x;
	vector<int> v(n);
	for(int &y : v)
		cin >> y;
	vector<int> dp(x + 1, 0);
	dp[0] = 1;
	for(int &y : v) {
		for(int i = 0; i < x; i++) {
			if(i + y <= x) {
				dp[i + y] = (dp[i + y] + dp[i]) % mod;
			}
		}
	}
	cout << dp[x];
	return 0;
}