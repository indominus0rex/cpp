#include<bits/stdc++.h>

using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	vector<int> v(26, 0);

	char c;
	while(cin >> c) {
		if(c == '!') {
			cout << c << '\n';

			return 0;
		}

		if(c == '=') {
			char x;
			int y;
			cin >> x >> y;

			v[x - 'A'] = y;
		}
		else if(c == '#') {
			char x;
			cin >> x;

			cout << v[x - 'A'] << '\n';
		}
		else {
			char x, y;
			cin >> x >> y;
			
			if(c == '+') {
				v[x - 'A'] += v[y - 'A']; 
			}
			if(c == '-') {
				v[x - 'A'] -= v[y - 'A'];
			}
			if(c == '*') {
				v[x - 'A'] *= v[y - 'A'];
			}
			if(c == '/') {
				v[x - 'A'] /= v[y - 'A'];
			}
		}
	}

	return 0;
}