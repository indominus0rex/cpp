#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int n, l, a, b;
	cin >> n >> l >> a >> b;

	vector<int> v(n);
	for(int &x : v) 
		cin >> x;
	sort(v.begin(), v.end());

	multiset<int> ms1, ms2, ms3;
	for(int i = 0; i < a; i++) 
		ms1.insert(v[i]);
	for(int i = a; i < b; i++) 
		ms2.insert(v[i]);
	for(int i = b; i < n; i++) 
		ms3.insert(v[i]);

	for(int x : ms1)
		cout << x << ' ';
	for(int x : ms2)
		cout << x << ' ';
	for(int x : ms3)
		cout << x << ' ';
	cout << '\n';

	while(l--) {
		auto it1 = --ms1.end();
		auto it2 = --ms2.end();
		int x = *it1, y = *it2;
		int k1 = y - x, k2 = (x + y) / 2;
		ms1.erase(it1);
		ms2.erase(it2);
	}

	return 0;
}