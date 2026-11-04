#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ttt tuple<int, int, bool>

const int mxN = 1e5 + 5;
const int MOD = 1e9 + 7;

ll N, K, C[mxN], dp[mxN][25], C2[mxN][25];
vector<int> g[mxN];

ll dfs(int u, int p, int x) {
    if (dp[u][x] != -1)
        return dp[u][x];

    // cout << u << '\n';

    ll ans = 0;

    for (int v : g[u]) {
        if (v == p)
            continue;   

        ans += max(dfs(v, u, min(20, x + 1)) + C2[v][min(20, x + 1)], dfs(v, u, x) + C2[v][x] - K);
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

    cout << max(dfs(0, -1, 1) + C[0] / 3, dfs(0, -1, 0) + C[0] - K) << '\n';

    // for (int i = 0; i < N; i++)
    //     cout << dp[i][0] << ' ';
    // cout << '\n';

    // for (int i = 0; i < N; i++)
    //     cout << dp[i][1] << ' ';
    // cout << '\n';

    return 0;
}