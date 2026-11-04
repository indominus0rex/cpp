#include<bits/stdc++.h>
using namespace std;

#define pii pair<int, int>

const int INF = 1e9 + 10;

int main() {
	int t;
	cin >> t;
	priority_queue<pii, vector<pii>, greater<pii>> q;
	q.push({0, t});
	vector<int> w(t + 1, INF);
	while(!q.empty()) {
		auto [s, v] = q.top();
		q.pop();
		if(v == 0) {
			cout << s;
			return 0;
		}
		string str = to_string(v);
		for(char &c : str) {
			if(s + 1 < w[v - (c - '0')]) {
				w[v - (c - '0')] = s + 1;
				q.push({s + 1, v - (c - '0')});
			}
		}
	} 
	return 0;
}