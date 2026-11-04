#include<bits/stdc++.h>
using namespace std;

int main() {
	long long n;
	cin >> n;
	unordered_map<long long, string> mp = {{1, "Chipi Chipi"}, {2, "Chapa Chapa"}, {3, "Dubi Dubi"}, {4, "Daba Daba"}, {25, "asahina senpai, wonderhoy"}, {1983, "is that the bite of 87"}, {1987, "freddy fazbear"}};
	if(mp.count(n))
		cout << mp[n];
	else
		cout << "CEO entrepreneur";

	return 0;
}