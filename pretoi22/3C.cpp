#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<int, pair<string, pair<int, int>>>

const int MOD = (int) 1e9 + 7;
const ll INF64 = (ll) 1e18;

ll n, k, A[100005], dp[100005];

// dp[k][i] minimum value when at index i th and using k matches

int main() {
	memset(dp, 0x3f3f3f3f, sizeof(dp));
	ios::sync_with_stdio(0);
	cin.tie(0);

	cin >> n >> k;

	for(int i = 0; i < n; i++) {
		cin >> A[i];
	}
	dp[0] = 0;
	for(int i = 0; i < k; i++) {
		for(int j = 0; j < n; j++) {
			dp[j + 1] = min(dp[j + 1], dp[j] + A[j] + 1);
		}
	}

	return 0;
}