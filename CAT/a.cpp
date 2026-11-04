#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int mxN = 1e5 + 5;
const ll LLINF = 1e15;

int N, L, B[15];

inline void solve() {
	cin >> N >> L;

	for (int i = 1; i <= N; i++)
		cin >> B[i];

	bool ok = false;
	int pa, pb;
	cin >> pa >> pb;
	L--;

	while (L--) {
		int a, b;
		cin >> a >> b;
		
		if (pb == b) {
			if (pa + 2 == a)
				ok = true;
		}

		if (pb < b) {
			if ((pa + 1 == B[pb] && a == 1) || (pa == B[pb] && a == 2))
				ok = true;
		}

		// cerr << ok << '\n';

		pa = a;
		pb = b;
	}		

	if (ok)
		cout << "YA";
	else
		cout << "TIDAK";
}	

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}