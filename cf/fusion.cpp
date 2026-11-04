#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 2e3 + 5;
const int MOD = 1e9 + 7;

int N, M;

ll A[mxN], sm[mxN], mul[mxN];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> N >> M;

    ll total = 0;

    for (int i = 1; i <= N; i++) {
        cin >> A[i];
        total += A[i];
    }

    for (int i = 1; i <= N; i++) {
        ll x = A[i];
        sm[i] = sm[i - 1] + x;  
        mul[i] = mul[i - 1] + sm[i - 1] * x;
    }

    bitset<4000005> dp;
    dp[0] = 1;

    for (ll& x : A) 
        dp |= (dp << x);

    ll rm = 0;

    for (ll i = total / 2; i >= 0; i--) {
        if (dp[i]) {
            rm = i;
            break;
        }
    }

    rm = (total - rm) * rm;

    cout << mul[N] - M * rm << '\n';


    return 0;
}