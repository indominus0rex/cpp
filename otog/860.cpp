#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ttt tuple<int, int, bool>

const int mxN = 150 + 5;
const int MOD = 1e9 + 7;

int n, m, st, l;
bool vis[mxN][2505];
ll dp[2505][mxN];
vector<pair<int, char>> g[mxN];
string str;

int recur(int u, int sz) {
    if (sz == l)
        return 1;

    if (dp[sz][u] != -1)
        return dp[sz][u];

    dp[sz][u] = 0;

    for (const auto &[v, c] : g[u]) 
        if (c == str[sz]) 
            dp[sz][u] = (dp[sz][u] + recur(v, sz + 1)) % MOD;

    return dp[sz][u];
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    memset(dp, -1, sizeof(dp));

    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int u, v;
        char c;
        cin >> u >> v >> c;
        g[u].push_back({v, c});
    }

    cin >> st >> l >> str;

    cout << recur(st, 0) << '\n';

    return 0;
}