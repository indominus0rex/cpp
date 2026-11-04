#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 1e5 + 5;
const int MOD = 1e9 + 7;

int N, M, pa[mxN], root, Y[mxN], indegree[mxN];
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

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    for (int i = 1; i < mxN; i++)
        pa[i] = i;

    cin >> N >> M;

    vector<pair<int, int>> V;

    for (int i = 0; i < M; i++) {
        int u, v;
        char op;
        cin >> u >> v >> op;

        if (op == '=') 
            U(u, v);
        if (op == '<') 
            V.push_back({u, v});
        if (op == '>')
            V.push_back({v, u});
    }               

    for (auto [u, v] : V) {
        int uu = FIND(u);
        int vv = FIND(v);
        g[uu].push_back(vv);
        indegree[vv]++;
    }

    queue<int> q;

    for (int i = 1; i <= N; i++) {
        int root = FIND(i);

        if (root == i && indegree[i] == 0) {
            q.push(i);
            Y[i] = 1;
        }
    }

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v : g[u]) {
            Y[v] = max(Y[v], Y[u] + 1);

            if (--indegree[v] == 0) 
                q.push(v);
        }
    }

    for (int i = 1; i <= N; i++)
        cout << Y[FIND(i)] << '\n';

    return 0;
}