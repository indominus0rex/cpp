#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll N, V, W, A[10005], prefix_odd[10005], prefix_even[10005];
int memo[10005][10005];

int recur(int i, int j) {
	if(i > N && j > N)  
		return 0;

	if(memo[i][j] != -1)
		return memo[i][j];

	int ans = 1e9;

	for (int R = j; R <= N; R+=2) {
		if (prefix_even[R] - prefix_even[i + (R - i + 1) / 2 - 1] <= W && prefix_odd[i + (R - i + 1) / 2 - 1] - prefix_odd[i - 1] <= V) {
			// cout << i << ' ' << i + (R - i + 1) / 2 - 1 << ' ' << i + (R - i + 1) / 2 << ' ' << R << '\n';
			ans = min(ans, recur(R + 1, R + 2) + 1);
		}
	}

	return memo[i][j] = ans;
}

inline void solve() {
	memset(memo, -1, sizeof(memo));
	cin >> N >> V >> W;

	for (int i = 1; i <= N; i++) 
		cin >> A[i];

	if (A[1] & 1)
		prefix_odd[1] = A[1];
	else
		prefix_even[1] = A[1];

	for (int i = 2; i <= N; i++) {
		if (A[i] & 1) 
			prefix_odd[i] += A[i];
		else
			prefix_even[i] += A[i];
		prefix_even[i] += prefix_even[i - 1];
		prefix_odd[i] += prefix_odd[i - 1];
 	}

 	// for (int i = 1; i <= N; i++) 
 	// 	cout << prefix_even[i] << ' ';
 	// cout << '\n';

 	int ans = recur(1, 2);

 	if (ans == (int) 1e9) 
 		cout << -1 << '\n';
 	else
 		cout << ans << '\n';
}		

int main () {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}