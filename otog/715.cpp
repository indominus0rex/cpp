#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ttt tuple<int, int, int>

const int mxN = 1e5 + 5;
const int MOD = 1e9 + 7;

int N, M, K, S, D, dist[mxN][3];
bool vis[mxN][3];
vector<pair<int, int>> g[mxN];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    memset(dist, 0x3f, sizeof(dist));

    cin >> N >> M >> K >> S >> D;

    for (int i = 0; i < M; i++) {
        int u, v, w;
        cin >> u >> v >> w; 
        g[u].push_back({v, w});
        g[v].push_back({u, w});
    }

    priority_queue<ttt, vector<ttt>, greater<ttt>> pq;
    pq.push({0, S, 0});

    while (!pq.empty()) {
        auto [s, u, c] = pq.top();
        pq.pop();

        // cout << s << ' ' << u << ' ' << c << '\n';

        if (vis[u][c])
            continue;

        vis[u][c] = 1;

        for (auto [v, w] : g[u]) {
            int nc = (c + 1) % K;
            if (!vis[v][c] && s + w < dist[v][c]) {
                dist[v][c] = s + w;
                pq.push({dist[v][c], v, nc});
            }
        }
    }

    cout << dist[D][0] << '\n';

    return 0;
}