#include "detective.h"
#include <bits/stdc++.h>

#define ll long long

using namespace std;

long long findMissing(int N) {
    ll n = N;
    ll total = n * (n + 1) / 2;    
    ll res = total - query(0, N - 1);
    // cout << res;
    return res;
}