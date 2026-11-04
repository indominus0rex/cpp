#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ttt tuple<int, int, bool>

const int mxN = 1e5 + 5;
const int MOD = 1e9 + 7;

int N, M, K, T, dist[mxN][2];
bool vis[mxN][2];
vector<pair<int, int>> g[mxN];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    memset(dist, 0x3f, sizeof(dist));

    cin >> N >> M >> K >> T;

    for (int i = 0; i < M; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].push_back({v, w});
        g[v].push_back({u, w});
    }

    priority_queue<ttt, vector<ttt>, greater<ttt>> pq;
    pq.push({0, 1, 0});

    while (!pq.empty()) {
        auto [s, u, f] = pq.top();
        pq.pop();

        if (vis[u][f])
            continue;

        vis[u][f] = 1;

        for (auto [v, w] : g[u]) {  
            if (!f) {
                if (!vis[v][1] && s + K < dist[v][1]) {
                    dist[v][1] = s + K;
                    pq.push({dist[v][1], v, 1});
                }
            }

            if (!vis[v][f] && s + w < dist[v][f]) {
                dist[v][f] = s + w;
                pq.push({dist[v][f], v, f});
            }
        }
    }

    bool ok = min(dist[N][0], dist[N][1]) <= T;

    if (ok) {
        cout << "Happy Winnie the Pooh :3" << '\n';
        cout << min(dist[N][0], dist[N][1]) << '\n';
    }
    else
        cout << "No Honey TT" << '\n';

    return 0;
}