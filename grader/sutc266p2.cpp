#include<bits/stdc++.h>

using namespace std;

#define i64 long long

int MAX_N = 5005;
vector<i64> PRIME;
bool ISPRIME[5006];

void BUILDPRIME() {
	memset(ISPRIME, true, sizeof(ISPRIME));
	ISPRIME[1] = false;
	for(int i = 2; i * i <= MAX_N; i++) {
		if(ISPRIME[i]) {
			for(int j = i * i; j <= MAX_N; j += i) {
				ISPRIME[j] = false;
			}
		}
	}
	for(int i = 1; i <= MAX_N; i++) {
		if(ISPRIME[i]) {
			PRIME.push_back(i);
		}
	}
}


int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	BUILDPRIME();
	vector<i64> dp(MAX_N + 1, 0);
	for(int i = 0; i < PRIME.size(); i++) {
		for(int j = i; j < PRIME.size(); j++) {
			for(int k = j; k < PRIME.size(); k++) {
				if(PRIME[i] + PRIME[j] + PRIME[k] <= MAX_N)
					dp[PRIME[i] + PRIME[j] + PRIME[k]]++;
			}
		}
	}
	// for(int i = 0; i <= 100; i++) {
	// 	cout << dp[i] << ' ';
	// }
	int t;
	cin >> t;
	while(t--) {
		int n;
		cin >> n;
		cout << dp[n] + (ISPRIME[n]) << '\n';
	}
	return 0;
}