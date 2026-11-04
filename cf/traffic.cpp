#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
const int mxN = 1e6 + 5;
const int MOD = 1e9 + 7;
 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int N, M;
    cin >> N >> M;

    vector<vector<array<ll, 3>>> g(N + 1);
    vector<ll> dist(N + 1, LLONG_MAX);
    vector<bool> vis(N + 1, false);

    for (int i = 1; i <= M; i++) {
        ll u, v, w, f;
        cin >> u >> v >> w >> f;
        g[u].push_back({v, w, f});
        g[v].push_back({u, w, f});
    }

    priority_queue<array<ll, 2>, vector<array<ll, 2>>, greater<array<ll, 2>>> pq;
    pq.push({0, 1});

    while (!pq.empty()) {
        auto [curr_time, u] = pq.top();
        pq.pop();

        if (u == N) {
            cout << curr_time << '\n';
            return 0;
        }

        if (curr_time > dist[u])
            continue;

        for (auto [v, w, f] : g[u]) {   
            ll st = curr_time;

            if ((st / f) & 1) 
                st = (st / f + 1) * f;

            ll rm = w;

            while (rm > 0) {
                ll green = f - st % f;

                if (rm <= green) {
                    st += rm;
                    rm = 0;
                }
                else {
                    rm -= green;
                    st += green + f;
                }
            }

            if (st < dist[v]) {
                dist[v] = st;
                pq.push({st, v});
            }
        }

        // cout << '\n';
    }

    return 0;
}