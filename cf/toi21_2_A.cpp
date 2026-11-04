#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 1e5 + 5;
const int MOD = 1e9 + 7;

// dp on tree

int N, h[4], X[mxN], dp[mxN][4];
vector<int> g[mxN];

// 0 ไม่ใส่

/*
    
8
1 4 3
0 3 0 2 1 1 0 3
1 2
1 3
1 4
4 6
1 5
5 8
5 7

*/

void dfs(int u, int pa) {

    dp[u][X[u]] = h[X[u]];

    for (int v : g[u]) {
        if (v == pa) 
            continue;

        dfs(v, u);

        if (X[u] == 0) {
            dp[u][0] += max({dp[v][0], dp[v][1], dp[v][2], dp[v][3]});
        }

        if (X[u] == 1) {
            dp[u][0] += max({dp[v][0], dp[v][1], dp[v][2], dp[v][3]});
            dp[u][1] += max(dp[v][0], dp[v][3]);
        }

        if (X[u] == 2) {
            dp[u][0] += max({dp[v][0], dp[v][1], dp[v][2], dp[v][3]});
            dp[u][2] += dp[v][0];
        }

        if (X[u] == 3) {
            dp[u][0] += max({dp[v][0], dp[v][1], dp[v][2], dp[v][3]});
            dp[u][3] += dp[v][0];
        }

        // if (X[v] == 0) {
        //     dp[u][0] += max(dp[v][0], dp[v][3]);
        //     dp[u][1] += max(dp[v][0], dp[v][3]);
        //     dp[u][2] += dp[v][0];
        // }

        // if (X[v] == 1) {
        //     dp[u][0] += max(dp[v][0], dp[v][1]);
        // }

        // if (X[v] == 2) {
        //     dp[u][0] += max(dp[v][0], dp[v][2]);
        // }

        // if (X[v] == 3) {
        //     dp[u][0] += max(dp[v][0], dp[v][3]);
        //     dp[u][1] += max(dp[v][0], dp[v][3]);
        // }

    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> N >> h[1] >> h[2] >> h[3];

    for (int i = 1; i <= N; i++)
        cin >> X[i];

    for (int i = 0; i < N - 1; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    dfs(1, -1);

    cout << dp[1][0] << '\n';
    
    return 0;
}