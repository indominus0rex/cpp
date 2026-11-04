#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ttt tuple<int, int, bool>

const int mxN = 1e5 + 5;
const int MOD = 1e9 + 7;

int N, M, T, pa[mxN], depth[mxN];
vector<int> g[mxN];

int FIND(int u) {
    if (pa[u] == u)
        return u;

    return pa[u] = FIND(pa[u]);
}

void U(int u, int v) {
    u = FIND(u);
    v = FIND(v);

    if (pa[v] != u)
        pa[v] = u;
}

void dfs(int u, int p) {
    for (int v : g[u]) {
        if (v == p)
            continue;


        depth[v] = max(depth[v], depth[u] + 1);
        dfs(v, u);
    }
}   

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    for (int i = 1; i < mxN; i++)
        pa[i] = i;

    cin >> N >> M >> T; 

    for (int i = 0; i < M; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
        
        U(u, v);
    }

    while (T--) {
        int r;
        cin >> r;
        dfs(r, -1);
    }

    int Q;
    cin >> Q;

    while (Q--) {
        int u, v;
        cin >> u >> v;
        if (FIND(u) != FIND(v) || depth[v] >= depth[u])
            cout << "NO" << '\n';
        else
            cout << "YES" << '\n';
    }

    return 0;
}