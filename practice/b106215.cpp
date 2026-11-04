#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n;
	cin >> n;
	string t;
	cin >> t;
	ll cnt = 0, wcnt = 0;
	for(int i = 0; i < n; i++) {
		if(t[i] == 'W')
			wcnt++;
		if(t[i] == 'Y')
			cnt += wcnt;
	}
	cout << cnt;
	return 0;
}