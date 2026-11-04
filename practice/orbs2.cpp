#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
using namespace std;
using namespace __gnu_pbds;

#define ost tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update>

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int n, l, a, b;
	cin >> n >> l >> a >> b;
	a--; b--;

	ost t;
	int index = 0;
	for(int i = 0; i < n; i++) {
		int x;
		cin >> x;
		t.insert({x, index++});
	}

	while(l--) {
		// for(auto &[x, y] : t)
		// 	cout << x << ' ';
		// cout << '\n';
		auto it1 = t.find_by_order(a);
		auto it2 = t.find_by_order(b);

		int x = it1->first, y = it2->first;
		// cout << x << ' ' << y << '\n';
		t.erase(it2);
		t.erase(it1);
		t.insert({y - x, index++});
		t.insert({(x + y) / 2, index++});
	}

	for(auto &[x, y] : t)
		cout << x << ' ';

	return 0;
}