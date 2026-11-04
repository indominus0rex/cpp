#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ttt tuple<int, int, bool>

const int mxN = 2e5 + 5;
const int MOD = 1e9 + 7;

int N, K;
array<int, 3> T[mxN];

double compute(int &i, double md) {
    md /= 10000;
    double B = md;
    double C = md;
    int powB = T[i][1];
    int powC = T[i][2];

    for (int i = 1; i < powB; i++)
        B *= md;

    for (int i = 1; i < powC; i++)
        C *= md;

    if (powB == 0)
        B = 1;

    if (powC == 0)
        C = 1;

    return T[i][0] * md + B + C; 
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> N >> K;

    for (int i = 0; i < N; i++)
        cin >> T[i][0] >> T[i][1] >> T[i][2];

    double lb = 0, rb = 10000;

    while (lb < rb) {
        double md = (lb + rb) / 2;
        double ans = 0;

        for (int i = 0; i < N; i++) {   
            ans += compute(i, md);
            // cout << compute(i, md) << ' ';
        }  

        // cout << '\n';

        if (ans >= K)
            rb = md;
        else
            lb = md + 1;

        // cout << lb << ' ' << rb << '\n';
    }

    cout << fixed << setprecision(2);
    cout << lb / 100 << '\n';

    return 0;
}