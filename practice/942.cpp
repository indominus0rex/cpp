#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n, m;	
	cin >> n >> m;
	map<string, float> mp;
	for(int i = -1; i <= n - 2; i++) 
		mp[i + '0'] = 0;
	while(m--) {
		string t;
		cin >> t;
		if(t == "pi") {
			string k;
			cin >> k;
			ll r = k * p;
			if(k > n - 2)
				cout << "error\n";
			else if(!mp.count(k))
				cout << "0\n";
			else
				cout << mp[k] << '\n';
		}
		if(t == "pa") {
			for(auto& [k, v] : mp)
				cout << v << ' ';
			cout << '\n';
		}
		if(t == "i") {
			string k;
			float v;
			cin >> k >> v;
			if(k > n - 2)
				cout << "error\n";
			else
				mp[k] = v;
		}
	}

	return 0;
}