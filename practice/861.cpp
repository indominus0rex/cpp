#include<bits/stdc++.h>

using namespace std;

#define pb push_back
#define fastio ios::sync_with_stdio(0); cin.tie(0);
#define ll long long
#define all(x) x.begin(), x.end()

const ll llINF = 1e18;
const int dx[8] = {0, 1, 1, 1, 0, -1, -1, -1};
const int dy[8] = {1, 1, 0, -1, -1, -1, 0, 1};

int main() {
	fastio;

	int n, m;
	cin >> n >> m;
	vector<ll> a(n), b(n);
	for(int i = 0; i < n; i++) {
		ll x;
		cin >> x;
		if(i > 0) {
			a[i] = a[i - 1] + x;
		}		
		else {
			a[i] = x;
		}
	}
	for(int i = 0; i < n; i++) {
		ll x;
		cin >> x;
		if(i > 0) {
			b[i] = b[i - 1] + x;
		}		
		else {
			b[i] = x;
		}
	}
	for(int i = 1; i < n; i++) {
		a[i] = 	max(a[i], a[i - 1]);
		cout << a[i] << ' ';
	}
	cout << '\n';
	for(int i = 1; i < n; i++) {
		b[i] = 	max(b[i], b[i - 1]);
		cout << b[i] << ' ';
	}
	cout << '\n';
	for(int i = 0; i < m; i++) {
		ll x;
		cin >> x;
		ll l = 0, r = x, mn = llINF;
		while(l < r) {
			int mid = (l + r) / 2;
			auto it1 = lower_bound(a.begin(), a.end(), mid) - a.begin();
			auto it2 = lower_bound(b.begin(), b.end(), x - mid) - b.begin();
			cout << it1 << ' ' << it2 << ' ';
			cout << mid << ' ' << x - mid << '\n';
			mn = min(mn, it1);
			if(it1 > mn) {
				r = mid;
			}
			else {
				l = mid + 1;
			}
		}	
		cout << mn << '\n';
	}
	return 0;
}