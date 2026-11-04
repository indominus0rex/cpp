#include<bits/stdc++.h>
using namespace std;



int main() {

	int n;
	cin >> n;

	vector<int> v(n);
	for(auto &x : v)
		cin >> x;

	vector<int> dp(n, 0);
	if(n >= 2)
		dp[2] = v[2];
	for(int i = 3; i < n; i++) {
		dp[i] = max(dp[i - 1], dp[i - 3] + v[i]);
	}

	cout << dp[n - 1] << '\n';
}