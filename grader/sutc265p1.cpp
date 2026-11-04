#include<bits/stdc++.h>

using namespace std;

const int MAXN = 20000005;
int spf[MAXN];
void sieve(int n) {
    for (int i = 1; i <= n; i++) spf[i] = i;
    for (int i = 2; i * i <= n; i++){
        if (spf[i] == i){
            for (int j = i * i; j <= n; j += i){
                if (spf[j] == j) spf[j] = i;
            }
        }
    }
}
bool Ac(int x){
    map<int,int> mp;
    while (x > 1){
        mp[spf[x]]++;
        x /= spf[x];
    }
    for (auto &p : mp){
        if (p.second < 2) return false;
    }
    int g = 0;
    for (auto &p : mp){
        if (g == 0) g = p.second;
        else g = __gcd(g, p.second);
    }
    if (g > 1) return false;
    return true;
}
int main() {
    int a, b;cin >> a >> b;
    sieve(b);
    int cnt = 0;
    for (int i = a; i <= b; i++){
        if (Ac(i)) cnt++;
    }
    cout << cnt << "\n";
}