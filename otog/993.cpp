#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ttt tuple<int, int, bool>

const int mxN = 18 + 2;
const int MOD = 1e9 + 7;

int N;
int dp[1 << mxN];
pair<int, int> A[mxN];

int calculateArea(int i, int j, int k) {
    pair<float, float> points[3];
    points[0] = A[i];
    points[1] = A[j];
    points[2] = A[k];

    sort(points, points + 3);

    return abs((points[0].first * points[1].second + points[1].first * points[2].second + points[2].first * points[0].second) -
        (points[0].second * points[1].first + points[1].second * points[2].first + points[2].second * points[0].first));
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    memset(dp, -1, sizeof(dp));
    dp[0] = 0;

    cin >> N;

    for (int i = 0; i < N; i++) {
        int a, b;
        cin >> a >> b;
        A[i] = {a, b};
    }

    // cout << calculateArea(0, 3, 5) << '\n';

    for (int i = 0; i < (1 << N); i++) {
        if (dp[i] == -1)
            continue;

        for (int j = 0; j < N; j++) {
            for (int k = j + 1; k < N; k++) {
                for (int l = k + 1; l < N; l++) {
                    if (i & (1 << k) || i & (1 << j) || i & (1 << l))
                        continue;

                    // cout << i << ' ' << j << ' ' << k << ' ' << l << '\n';

                    int ni = i;
                    ni |= (1 << j);
                    ni |= (1 << k);
                    ni |= (1 << l);

                    // cout << calculateArea(j, k, l) << '\n';
                    dp[ni] = max(dp[ni], dp[i] + calculateArea(j, k, l));
                }
            }
        }
    }

    cout << fixed << setprecision(2);
    cout << dp[(1 << N) - 1] / 2.0f << '\n';

    return 0;
}