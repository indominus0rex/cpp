#include <iostream>
#include <string>

using namespace std;

int main() {
	
	string s = "lertpisit";
	string en = "839216788";

	for (int i = 0; i < s.size(); i++) {
		cout << char(s[i] - en[i] + '0');
	}

	return 0;
}