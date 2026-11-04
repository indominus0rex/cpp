#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n;
	cin >> n;
	while(n--) {
		string t;
		cin >> t;
		int cnt = 0;
		for(int i = 0; i < 4; i++) {
			int x = 0;
			if(t[i] == 'A')
				x--;
			if(t[i] >= 'L')
				x++;
			if(t[i] >= 'V')
				x++;
			cnt += (t[i] - 'A' + 11 + x) << i;
		}
		for(int i = 4; i < 10; i++)
			cnt += (t[i] - '0') << i;
		if(cnt % 11 == t[t.size() - 1] - '0')
			cout << t << '\n';
	}

	return 0;
}