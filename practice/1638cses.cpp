#include<bits/stdc++.h>
using namespace std;

#define ll long long

const int mod = 1e9 + 7;

int main() {
	int n;
	cin >> n;
	vector<vector<char>> v(n, vector<char>(n));
	for(auto &w : v)
		for(auto &x : w) 
			cin >> x;
	if(v[0][0] == '*') {
		cout << 0;
		return 0;
	}
	vector<vector<ll>> p(n, vector<ll>(n, 0));
	p[0][0] = 1;
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < n; j++) {
			if(i + 1 < n && v[i + 1][j] != '*') 
				p[i + 1][j] = (p[i + 1][j] + p[i][j]) % mod;
			if(j + 1 < n && v[i][j + 1] != '*')
				p[i][j + 1] = (p[i][j + 1] + p[i][j]) % mod;
		}
	}
	cout << p[n - 1][n - 1];
	return 0;
}