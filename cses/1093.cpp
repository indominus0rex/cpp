#include<bits/stdc++.h>
using namespace std;

#define ll long long

int sz = (int) 1e6 + 5, MOD = (int) 1e9 + 7;
int n;
double dp[1000005];

//dp[x] = numbers or ways to get sum x

void add(double &x, double y) {
	if(x + y >= MOD)
		x = (x + y) - MOD;
	else
		x += y;
}

void solve() {
	cin >> n;	
	if(n * (n + 1) / 2 % 2 == 1) {
		cout << 0;
		return;
	}
	int N = n * (n + 1) / 4;
	dp[0] = 0.5;
	for(int i = 1; i <= n; i++) {
		for(int j = N; j >= 0; j--) {
			if(j - i >= 0) {
				add(dp[j], dp[j - i]);
			}
		}
	}
	// for(int i = 0; i <= N; i++)
	// 	cout << dp[i] << ' ';
	// cout << '\n';
	cout << int(floor(dp[N]));
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}