#include<bits/stdc++.h>

using namespace std;

#define pb push_back
#define fastio ios::sync_with_stdio(0); cin.tie(0);
#define ll long long
#define all(x) x.begin(), x.end()

const ll INF64 = (ll) 1e18;
const int INF32 = (int) 1e9;
const int dx[8] = {0, 1, 1, 1, 0, -1, -1, -1};
const int dy[8] = {1, 1, 0, -1, -1, -1, 0, 1};

int main() {
	fastio;

	ll n;
	cin >> n;
	cout << n << ' ';
	while(n > 1) {
		if(n % 2 == 1) {
			n = n * 3 + 1;
		}
		else {
			n /= 2;
		}
		cout << n << ' '; 
	}
}