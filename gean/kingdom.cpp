#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 1e6 + 5;
const int MOD = 1e9 + 7;

ll N, K, M, A[mxN], B[mxN];

bool check(ll md) {
    vector<vector<bool>> dp(N + 1, vector<bool>(3, false)); 
    //dp[i][j]
    //j = 0 -> flat
    //j = 1 -> choose row 1
    //j = 2 -> choose row 2

    dp[0][0] = true;

    for (int i = 0; i <= N; i++) {
        if (dp[i][0]) {
            //2 x (K / 2)
            if (K % 2 == 0 && i + K / 2 <= N) {
                if (abs((A[i + K / 2] - A[i]) - (B[i + K / 2] - B[i])) <= md)
                    dp[i + K / 2][0] = 1;
            }
            // 1 x K
            if (i + K <= N) {
                if (abs(A[i + K] - A[i]) <= md && abs(B[i + K] - B[i]) <= md)
                    dp[i + K][0] = 1;
            }
            // L shape
            for (int x = 1; x < K && i + x <= N; x++) {
                int y = K - x;
                if (i + y > N) 
                    continue;
                if (abs((A[i + x] - A[i]) - (B[i + y] - B[i])) <= md) {
                    if (x > y) 
                        dp[i + x][1] = 1;
                    else if 
                        (y > x) dp[i + y][2] = 1;
                }
            }
        }

        //row 1 ahead
        if (dp[i][1]) {
            for (int x = 1; x <= K && i + x - 1 <= N; x++) {
                int y = K - x;
                if (i + y > N) 
                    continue;
                if (abs((A[i + y] - A[i]) - (B[i + x - 1] - B[i - 1])) <= md) {
                    int n1 = i + y, n2 = i + x - 1;
                    if (n1 == n2) 
                        dp[n1][0] = 1;
                    else if (n1 > n2) 
                        dp[n1][1] = 1;
                    else 
                        dp[n2][2] = 1;
                }
            }
        }

        //row 2 ahead
        if (dp[i][2]) {
            for (int x = 1; x <= K && i + x - 1 <= N; x++) {
                int y = K - x;
                if (i + y > N) continue;
                // Group: A[i...i+x-1], B[i+1...i+y]
                if (abs((A[i + x - 1] - A[i - 1]) - (B[i + y] - B[i])) <= md) {
                    int n1 = i + x - 1, n2 = i + y;
                    if (n1 == n2) 
                        dp[n1][0] = 1;
                    else if (n1 > n2) 
                        dp[n1][1] = 1;
                    else 
                        dp[n2][2] = 1;
                }
            }
        }
    }

    return dp[N][0];
}

void solve() {
    cin >> N >> K;

    for (int i = 1; i <= N; i++) {
        cin >> A[i];
        A[i] += A[i - 1];
    }

    for (int i = 1; i <= N; i++) {
        cin >> B[i];
        B[i] += B[i - 1];
    } 

    ll lb = 0, rb = 4e18, res;

    while (lb < rb) {
        ll md = (lb + rb) / 2;
        // abs(sumA - sumB) <= md
        if (check(md)) 
            rb = md;
        else 
            lb = md + 1;
    }

    cout << rb << '\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    solve();
    return 0;
}