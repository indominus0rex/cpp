#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ttt tuple<int, int, int>

const int mxN = 1e5 + 5;
const int MOD = 1e9 + 7;

const int LOG = 18;
ll N, M, C, W[mxN], A[mxN], pa[mxN];
ll up[mxN][LOG], weight[mxN][LOG];
vector<int> g[mxN];

void BUILDUP() {
    for (int i = 1; i <= N; i++) {
        up[i][0] = pa[i];
        weight[i][0] = W[i];
    }

    for (int j = 1; j < LOG; j++) 
        for(int i = 1; i <= N; i++) {
            up[i][j] = up[up[i][j - 1]][j - 1];
            weight[i][j] = weight[i][j - 1] + weight[up[i][j - 1]][j - 1];
        } 
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
        
    cin >> N >> C;

    for (int i = 1; i <= N; i++)   
        cin >> pa[i];

    for (int i = 1; i <= N; i++)
        cin >> W[i];

    for (int i = 1; i <= N; i++)
        cin >> A[i];

    BUILDUP();

    int Q;
    cin >> Q;

    while (Q--) {
        ll D, SF;
        cin >> D >> SF;

        //cost, node, fuel left
        priority_queue<array<ll, 3>, vector<array<ll, 3>>, greater<array<ll, 3>>> pq;
        pq.push({0, D, SF});

        while (!pq.empty()) {
            auto [s, u, f] = pq.top();
            pq.pop();

            if (u == 0) {
                cout << s << '\n';  
                break;
            }

            int sm = f;
            int node = pa[u];

            while (true) {
                sm += weight[node][0];
                int ns1 = s + (sm - f) * A[u];
                pq.push({ns1, pa[node], 0});

                if (f >= weight[node][0])
                    pq.push({s, pa[node], f - weight[node][0]});
            }

            // bool ok = false;

            // for (int i = 0; i < LOG && weight[u][i] + f <= C; i++) {
            //     ll v = up[u][i];
                
            //     if (A[v] < A[u]) {
            //         ll ns = s + (weight[u][i] - f) * A[u];
            //         pq.push({ns, v, 0});
            //         ok = true;
            //     }
            // }

            // if (!ok) {
            //     ll ns = s + (C - f) * A[u];
            //     pq.push({ns, up[u][0], C - weight[u][0]});
            // }
        }
    }

    return 0;
}