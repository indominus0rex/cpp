#include<bits/stdc++.h>
using namespace std;

int main() {
	string t;
	cin >> t;
	map<char, int> freq;
	int mx = 0;
	for(char &c : t) {
		freq[c]++;
		mx = max(mx, freq[c]);
	}
	cout << mx;
	return 0;
}