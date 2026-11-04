#include<bits/stdc++.h>
using namespace std;

const int INF = 1e9 + 10;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int n, x;
	cin >> n >> x;
	
	vector<int> h(n), s(n);
	for(auto &x : h)
		cin >> x;
	for(auto &x : s)
		cin >> x;
	
	vector<int> dp(x + 1, 0);
	for(int i = 0; i < n; i++) {
		for(int j = x; j >= h[i]; j--) {
			dp[j] = max(dp[j], dp[j - h[i]] + s[i]);
			for(auto &x : dp)
				cout << x << ' ';
			cout << '\n';
		}
	} 
		
	cout << *max_element(dp.begin(), dp.end());

	return 0;
}