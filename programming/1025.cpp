#include<bits/stdc++.h>

using namespace std;

long long gcd(long long a, long long b) {
	while(b != 0) {
		a %= b;
		swap(a, b);
	}

	return a;
}

long long lcm(long long a, long long b) {
	if(a == 0 || b == 0) {
		return 0;
	}

	long long res = abs(a / gcd(a, b)) * b;
	return res;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n;
	cin >> n;

	long long res = 1;

	for(int i = 0; i < n; i++) {
		int x;
		cin >> x;

		res = lcm(x, res);
	}

	cout << res << '\n';

	return 0;
}