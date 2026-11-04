#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n;
	cin >> n;
	for(int i = 0; i < n; i++) {
		string t;
		cin >> t;
		if(t == "WY")
			cout << "Whitney Young\n";
		else
			cout << t << '\n';
	}
	return 0;
}