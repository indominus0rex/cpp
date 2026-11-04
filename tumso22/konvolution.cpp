#include<bits/stdc++.h>

using namespace std;

#define pb push_back
#define fastio ios::sync_with_stdio(0); cin.tie(0);
#define ll long long

const int dx[8] = {0, 1, 1, 1, 0, -1, -1, -1};
const int dy[8] = {1, 1, 0, -1, -1, -1, 0, 1};

int main() {
	fastio;

	int n;
	cin >> n;
	vector<ll> a(n), b(n);
	for(auto& x : a) {
		cin >> x;
	}	
	for(auto& x : b) {
		cin >> x;
	}
	vector<ll> a_sum(n + 1), b_sum(n + 1);
	b_sum[0] = a_sum[0] = 0;
	for(int i = 1; i <= n; i++) {
		a_sum[i] = a_sum[i - 1] + a[i - 1];
		b_sum[i] = b_sum[i - 1] + b[i - 1];
	}
	for(int i = 0; i < n; i++) {
		cout << a_sum[i + 1] * b[i] + b_sum[i] * a[i] << ' ';
	}

	return 0;
}