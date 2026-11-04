#include<bits/stdc++.h>

using namespace std;

#define pb push_back
#define fastio ios::sync_with_stdio(0); cin.tie(0);


int main() {
	fastio;

	unordered_map<char, int> mp = {{'A', 0}, {'B', 0}, {'C', 0}};

	for(int i = 0; i < 3; i++) {
		string t;
		cin >> t;

		if(t[1] == '<') {
			mp[t[0]]--;
			mp[t[2]]++;
		}
		else {
			mp[t[0]]++;
			mp[t[2]]--;
		}
	}

	int nums[3] = {-2, 0, 2};
	vector<char> res;

	for(int i = 0; i < 3; i++) {
		bool found = false;
		for(auto& p : mp) {
			if(p.second == nums[i]) {
				found = true;
				res.pb(p.first);
			}
		}
		if(!found) {
			cout << "Impossible";
			return 0;
		}
	}

	for(auto& x : res) {
		cout << x;
	}



	return 0;
}