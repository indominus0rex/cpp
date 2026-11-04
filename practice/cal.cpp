#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sycn_with_stdio(0);
	cin.tie(0);

	int n, l, a, b;
	cin >> n >> l >> a >> b;

	vector<int> v(n);
	for(auto &x : v)
		cin >> x;

	sort(v.begin(), v.end());

	multiset<int> ms1, ms2, ms3;

	for(int i = 0; i < a - 1) 
		ms1.insert(v[i]);
	for(int i = a - 1; i < b - 1; i++) 
		ms2.insert(v[i]);
	for(int i = b - 1; i < n; i++) 
		ms3.insert(v[i]);

	while(l--) {
		int it1 = ms2.begin(), it2 = ms3.begin();
		ms2.erase(it1);
		ms3.erase(it2);

		int ans1 = (*it2 + *it1) / 2, ans2 = it*2 - *it1;

		
	}
	return 0;
}