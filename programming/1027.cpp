#include<bits/stdc++.h>

using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	vector<bool> eleminated(7, false);
	int eleminated_cnt = 0;

	vector<pair<int, char>> res = {{0, 'A'}, {0, 'B'}, {0, 'C'}, {0, 'D'}, {0, 'E'}, {0, 'F'}};

	string t;
	while(cin >> t) {
		if(t == "!") {
			break;
		}

		vector<pair<int, char>> v = {{0, 'A'}, {0, 'B'}, {0, 'C'}, {0, 'D'}, {0, 'E'}, {0, 'F'}};

		int cnt = 0;
		for(auto &x : t) {
			if(eleminated[x - 'A']) {
				continue;
			}

			if(v[x - 'A'].first == 0) {
				cnt++;
			}

			v[x - 'A'].first++;
			res[x - 'A'].first++;
		}

		cout << cnt << '\n';

		sort(v.begin(), v.end(), [&](pair<int, char> a, pair<int, char> b) { 
			if(a.first != b.first) {
				return a.first > b.first;
			}

			return a.second < b.second;
		});

		for(auto &x : v) {
			cout << x.second << ' ' << x.first << ' ';
		}
		cout << '\n';
		
		char chosen;
		if(v[cnt - 1].first < res[v[cnt - 1].first - 'A'].first + v[]) {
			chosen = v[cnt - 1].second;
		}
		else {
			chosen = res[v[cnt - 1].second - 'A'].second;
			res[v[cnt - 1].second - 'A'].first = 0;
		}

		eleminated[chosen - 'A'] = true;
		eleminated_cnt++;
		
		for(auto x : eleminated) {
			cout << x << ' ';
		}
		cout << '\n';
	}


	sort(res.begin(), res.end(), [&](pair<int, char> a, pair<int, char> b) { 
		if(a.first != b.first) {
			return a.first > b.first;
		}

		return a.second < b.second;
	});

	cout << 7 - eleminated_cnt << '\n';
	
	for(int i = 0; i < 7; i++) {
		if(!eleminated[res[i].second - 'A']) {
			cout << res[i].second << ' ' << res[i].first << '\n';
		}
	}
	
	return 0;
}