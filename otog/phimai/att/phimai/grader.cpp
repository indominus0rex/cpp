#include <cstdio>
#include <vector>
using namespace std;

vector<long long> phimai(int N, int K, int Q,
                          vector<long long> E,
                          vector<int> L,
                          vector<int> R);

int main() {
    int N, K, Q;
    if (scanf("%d %d %d", &N, &K, &Q) != 3) return 1;
    vector<long long> E(N);
    for (int i = 0; i < N; i++) scanf("%lld", &E[i]);
    vector<int> L(Q), R(Q);
    for (int i = 0; i < Q; i++) scanf("%d %d", &L[i], &R[i]);
    vector<long long> ans = phimai(N, K, Q, E, L, R);
    for (int i = 0; i < Q; i++) printf("%lld\n", ans[i]);
    return 0;
}