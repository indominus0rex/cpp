#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 6e6 + 5;

int N, W; 
ll A[mxN];
ll prefixSum[mxN];

inline void solve() {
	cin >> N >> W;

	for (int i = 1; i <= N; i++) {
		cin >> A[i];
		prefixSum[i] = prefixSum[i - 1] + A[i];
	} 

	deque<int> dq;
	dq.push_back(0);
	ll res = 0;
	int mnS = INT_MAX;

	for (int i = 1; i <= N; i++) {
		if (!dq.empty() && i - dq.front() > W) {
			dq.pop_front();
		}

		ll x = prefixSum[i] - prefixSum[dq.front()];

		if (x > res) {
			res = x;
			mnS = i - dq.front();
		}

		if (x == res) {
			mnS = min(mnS, i - dq.front());
		}

		while (!dq.empty() && prefixSum[dq.back()] >= prefixSum[i]) {
			dq.pop_back();
		}

		dq.push_back(i);
	}	

	if (res == 0) { cout << 0 << '\n' << 0 << '\n'; }
	else { cout << res << '\n' << mnS << '\n'; }
}

int main() {	
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}