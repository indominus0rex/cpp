#include<bits/stdc++.h>
using namespace std;
	
int v[5] = {4, 9, 13, 14, 20};

int solve(int& target, int l, int r) {
	if(l < r) {
		int mid = (l + r) / 2;

		if(v[mid] == target) 
			return mid;	

		if(v[mid] > target) 
			return solve(target, l, mid);

	 	return solve(target, mid + 1, r);
	}

	return l + (r - l) / 2;
}

int main() {
	//upper bound
	int target;
	cin >> target;

	for(int i = 0; i < target; i++) {
		cout << i << " : " << solve(i, 0, 4) << '\n';
	}

	return 0;
}