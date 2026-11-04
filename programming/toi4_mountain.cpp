#include <bits/stdc++.h>

using namespace std;

int n, flr = 0;
char a[505][505];

void draw(int& s, int& h) {
	h++;
	s--;
	for (int i = 0; i < h; i++) {
		if (a[i + flr][s + i] == '.') {
			a[i + flr][s + i] = '/';
		}
		else if (a[i + flr][s + i] == '\\') {
			a[i + flr][s + i] = 'v';
		}
		for (int j = s + i + 1; j < s + 2 * h - i - 1; j++) {
			a[i + flr][j] = 'X';
		}
		if (a[i + flr][s + 2*h - i - 1] == '.') {
			a[i + flr][s + 2*h - i - 1] = '\\';
		}
		else if (a[i + flr][s + 2 * h - i - 1] == '/') {
			a[i + flr][s + 2*h-i-1] = 'v';
		}
	}
}	

void solve () {
	memset(a, '.', sizeof(a));
	cin >> n;
	int mxh = 0, mxw = 0;
	for (int i = 0; i < n; i++) {
		int s, h;
		cin >> s >> h;
		s--;
		mxh = max(mxh, h);
		mxw = max(mxw, 2*h+s-1);
		draw(s, h);
		// for (int j = flr + mxh; j > flr; j--) {
		// 	for (int k = 0; k <= mxw; k++) {
		// 		cout << a[j][k];
		// 	}
		// 	cout << '\n';
		// }
	}
	for (int i = mxh; i > 0; i--) {
		for (int j = 0; j <= mxw; j++) {
			cout << a[i][j];
		}
		cout << '\n';
	}
}

int main () {
	ios::sync_with_stdio(0);
	cin.tie(0);

	solve();

	return 0;
}