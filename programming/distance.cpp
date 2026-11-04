#include<bits/stdc++.h>

using namespace std;
	
#define pb push_back
#define pii pair<int, int>
#define pll pair<ll, ll>
#define ll long long
#define lol pair<int, pair<string, pair<int, int>>>

const int MOD = (int) 1e9 + 7;
const ll INF64 = (ll) 1e18;

int n, A[1000005], B[1000005];

void solve() {
	cin >> n;
	for(int i = 0; i < n; i++) {
		cin >> A[i] >> B[i];
	}
	sort(A, A + n);
	sort(B, B + n);
	ll res = 0, t = 0;
	for(int i = 1; i < n; i++) {
		// t += (A[i] - A[i - 1]) * i + (B[i] - B[i - 1]) * i;
		res += 1LL * (A[i] - A[i - 1] + B[i] - B[i - 1]) * (n - i) * i;
	}

	cout << res;
} 

//1 2 4 | 1->2 x2, 2->4 x1
//1 3 4 | 1->3 x2, 3->4 x1


//1 3 4 4 5 
//1->3 = 1->3
//1->4 = 1->3 3->4
//1->4 = 1->3 3->4
//1->5 = 1->3 3->4 4->4 4->5
//3->4 = 3->4
//3->4 = 3->4 4->4
//3->5 = 3->4 4->4 4->5
//4->4 = 4->4
//4->5 = 4->4 4>5
//4->5 = 4->5

//1->3 = 4x
//3->4 = 6x
//4->4 = 5x
//4->5 = 3x

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}