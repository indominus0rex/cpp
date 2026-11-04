#include<bits/stdc++.h>
using namespace std;

char replace(char &a, char &b) {
	if(a == '-') {
		return b;
	}
	if(b == 'x') {
		return '*';
	}
	return a;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, m;
	cin >> n >> m;
	vector<vector<char>> v(n, vector<char>(m));
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			cin >> v[i][j];
		}
	}
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			char c;
			cin >> c;
			cout << replace(v[i][j], c);
		}
		cout << '\n';
	}
	return 0;
}