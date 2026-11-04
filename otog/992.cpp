#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ttt tuple<int, int, bool>

const int mxN = 1e5 + 5;
const int MOD = 1e9 + 7;

ll N, K, C[mxN], dp[mxN][20], C2[mxN][20];
vector<int> g[mxN];

ll dfs2(int u, int p, int x) {
    if (g[u].size() == 1)
        return max(C2[u][x + 1], C2[u][x] - K);

    if (dp[u][x] != -1)
        return dp[u][x];

    ll ans = 0;

    for (int v : g[u]) {
        if (v == p)
            continue;

        ans += max(dfs2(v, u, x + 1) + C2[u][x + 1], dfs2(v, u, x) + C2[u][x] - K);
    }

    return dp[u][x] = ans;
}

ll dfs(int u, int p, int x) {
    if (dp[u][x] != -1)
        return dp[u][x];

    // cout << u << '\n';

    ll ans = 0;

    for (int v : g[u]) {
        if (v == p)
            continue;   

        ans += max(dfs(v, u, x + 1) + C2[v][x + 1], dfs(v, u, x) + C2[v][x] - K);
    }

    return dp[u][x] = ans;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    memset(dp, -1, sizeof(dp));

    cin >> N >> K;

    for (int i = 0; i < N; i++) {
        cin >> C[i];

        ll x = C[i];
        int cnt = 0;

        while (x > 0) {
            // cout << x << '\n';
            C2[i][cnt] = x;
            // cout << C2[i][cnt] << '\n';
            x /= 3;
            cnt++;
        }
    }

    for (int i = 0; i < N - 1; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    // ll ans1 = dfs(0, -1, 1) + C[0] / 3;
    // ll ans2 = dfs(0, -1, 0) + C[0] - K;

    // cout << max(ans1, ans2) << '\n';

    cout << dfs2(0, -1, 0) << '\n';

    return 0;
}