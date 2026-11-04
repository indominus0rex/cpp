#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n, m, q;
	cin >> n >> m >> q;
	unordered_map<string, unordered_map<int, int>> v;
	for(int i = 0; i < n; i++) {
		string t;
		cin >> t;
		if(!v.count(t))
			v[t];
		int x;
		cin >> x;
		for(int j = 0; j < x; j++) {
			int y;
			cin >> y;
			if(!v[t].count(y))
				v[t][y] = 1;
			else
				v[t][y]++;
		}
	}
	for(int i = 0; i < q; i++) {
		string t;
		cin >> t;
		for(int j = 1; j <= m; j++) {
			if(v[t].count(j))
				cout << v[t][j] << ' ';
			else
				cout << "0 ";
		}
		cout << '\n';
	}
	return 0;
}