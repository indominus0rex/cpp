#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ttt tuple<int, int, int, bool>

const int mxN = 1e2 + 5;
const int MOD = 1e9 + 7;

int N, S, D, F, M, dist[mxN][2][105], P[mxN];
bool vis[mxN][2][105];
vector<pair<int, int>> g[mxN];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    memset(dist, 0x3f, sizeof(dist));

    //ใช้บัตร เติมแค่พอไป เติมเต็ม

    cin >> N;

    for (int i = 1; i <= N; i++)
        cin >> P[i];

    cin >> S >> D >> F >> M;

    for (int i = 0; i < M; i++) {
        int u, v, w;
        cin >> u >> v >> w;

        g[u].push_back({v, w});
        g[v].push_back({u, w});
    }

    priority_queue<ttt, vector<ttt>, greater<ttt>> pq;
    pq.push({0, S, 0, 0});

    int res = INT_MAX;

    while (!pq.empty()) {
        auto [s, u, f, p] = pq.top();
        pq.pop();

        // cout << s << ' ' << u << ' ' << f << ' ' << p << '\n';

        if (u == D && f == F) {
            res = min(res, s);
            continue;
        }

        if (vis[u][p][f])
            continue;

        vis[u][p][f] = 1;

        if (!vis[u][p][f + 1] && f + 1 <= F && s + P[u] < dist[u][p][f + 1]) {
            dist[u][p][f + 1] = s + P[u];
            pq.push({s + P[u], u, f + 1, p});
        }

        if (!p && !vis[u][1][F]) {
            dist[u][1][F] = 0;
            pq.push({s, u, F, 1});
        }

        for (auto [v, w] : g[u]) {
            int newf = f - w;

            if (newf < 0)
                continue;
            
            if (!vis[v][p][newf] && s < dist[v][p][newf]) {
                dist[v][p][newf] = s;
                pq.push({dist[v][p][newf], v, newf, p});
            }
        }
    }

    cout << res << '\n';

    return 0;
}