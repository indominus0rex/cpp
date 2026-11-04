#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int N, L, a, b;
	cin >> N >> L >> a >> b;
	map<int, int> mp;
	for(int i = 0; i < N; i++) {
		int t;
		cin >> t;
		mp[t]++;
	}
	while(L--) {
		int cnt = 0, x, y, p = 0;
		// for(auto &[a, b] : mp)
		// 	for(int i = 0; i < b; i++)
		// 		cout << a << ' ';
		// cout << '\n';
		for(auto it = mp.begin(); it != mp.end();) {
			int k = it->second;
			cout << it->first << ' ' << k << '\n';
			bool iserased = false;
			while(k--) {
				cnt++;
				if(cnt == a) {
					x = it->first;
					if(it->second <= 1) {
						it = mp.erase(it);
						iserased = true;
					} 
					else 
						it->second--;
				} 
				if(cnt == b) {
					y = it->first;
					if(it->second <= 1) {
						it = mp.erase(it);
						iserased = true;
					}
					else 
						it->second--;
					break;
				}
			}
			if(!iserased)
				it++;
			if(cnt >= b)
				break;
		}
		cout << x << ' ' << y << '\n';
		mp[y - x]++;
		mp[(x + y) / 2]++;
	}
	for(auto &[key, val] : mp) 
		for(int i = 0; i < val; i++)
			cout << key << ' ';
	return 0;
}