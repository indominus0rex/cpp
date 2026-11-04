#include<bits/stdc++.h>
using namespace std;

const int mxz = 1000;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    vector<bool> p(mxz + 1, true);
    for(int i = 2; i * i <= mxz; i++) {
        if(p[i])
            for(int j = i * i; j <= mxz; j += i)
                p[j] = false; 
    }
    vector<int> prime;
    for(int i = 2; i <= mxz; i++) 
        if(p[i])
            prime.push_back(i);
    vector<int> v(mxz + 1, 0);
    v[0] = 0;
    for(int i = 1; i <= mxz; i++) {
        int x = i, cnt = 0;
        for(int& y : prime) {
            if(y > x)
                break;
            if(x % y == 0) {
                cnt++;
                x /= y;
            }
        }
        v[i] = v[i - 1] + (cnt == 3 && x == 1 ? 1 : 0);
    }
    int t;
    cin >> t;
    while(t--) {
        int n, l, r, L = 0, cnt = 0, ans = 0;
        cin >> n >> l >> r;
        int x = v[r] - v[l - 1];
        
    }
    return 0;
}