#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 555 + 5;
const ll INF = 1e15; 

ll dist[mxN][mxN], limit[mxN][mxN];
array<ll, 3> g[mxN * mxN];
bool counted[mxN][mxN];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int N, M, K;
    cin >> N >> M >> K;

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            if (i == j) 
                dist[i][j] = 0;
            else 
                dist[i][j] = INF;
        }
    }

    for (int i = 1; i <= M; i++) {
        ll u, v, w;
        cin >> u >> v >> w;
        dist[u][v] = min(dist[u][v], w);
        dist[v][u] = min(dist[v][u], w);
        g[i] = {u, v, w};
    }

    for (int k = 1; k <= N; k++) {
        for (int i = 1; i <= N; i++) {
            for (int j = 1; j <= N; j++) {
                dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
            }
        }
    }

    // dist[u][nu] + w + dist[nv][v] <= s
    // w + dist[u][nu] <= s - dist[nv][v];

    while (K--) {
        int u, v, s;
        cin >> u >> v >> s;

        for (int i = 1; i <= N; i++) {
            limit[u][i] = max(limit[u][i], s - dist[v][i]);
            limit[v][i] = max(limit[v][i], s - dist[u][i]);
        }
    }

    int ans = 0;

    for (int i = 1; i <= M; i++) {
        auto [nu, nv, w] = g[i];
        bool ok = false;

        for (int i = 1; i <= N; i++) {
            if (dist[i][nu] + w <= limit[i][nv]) {
                ok = true;
                break;
            }
        }

        if (ok)
            ans++;
    }

    cout << ans << '\n';

    // set<pair<ll, ll>> ans;
    // sort(g + 1, g + M + 1, [&](array<ll, 3> a, array<ll, 3> b){
    //     return a[2] < b[2];
    // });

    // int ans = 0;

    // while (K--) {
    //     ll u, v, s;
    //     cin >> u >> v >> s;

    //     for (int i = 1; i <= M; i++) {
    //         auto [nu, nv, w] = g[i];

    //         ll path1 = dist[u][nu] + w + dist[nv][v];
    //         ll path2 = dist[u][nv] + w + dist[nu][v];

    //         if (path1 <= s) {
    //             if (!counted[min(nu, nv)][max(nu, nv)]) {
    //                 ans++;
    //                 counted[min(nu, nv)][max(nu, nv)] = 1;
    //             }
    //             // ans.insert({min(nu, nv), max(nu, nv)});
    //         }

    //         if (path2 <= s) {
    //             if (!counted[min(nu, nv)][max(nu, nv)]) {
    //                 ans++;
    //                 counted[min(nu, nv)][max(nu, nv)] = 1;
    //             }
    //             // ans.insert({min(nu, nv), max(nu, nv)});
    //         } 

    //         if (min(path1, path2) > s)
    //             break;
    //     }
    // }

    // cout << ans << '\n';

    return 0;
}