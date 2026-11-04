#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 1e6 + 5;
const int MOD = 1e9 + 7;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int N;
    cin >> N;

    cout << flush;
    cout << "? " << 1 << ' ' << N;
    cout << endl;
    ll mndist;
    cin >> mndist;

    priority_queue<array<ll, 2>, vector<array<ll, 2>>, greater<array<ll, 2>>> pq;
    pq.push({0, 1});
    pq.push({mndist, N});

    for (int i = 2; i <= N - 1; i++) {
        cout << flush;
        cout << "? " << 1 << ' ' << i;
        cout << endl;
        ll dist_1;
        cin >> dist_1;
        cout << flush;
        cout << "? " << i << ' ' << N;
        cout << endl;
        ll dist_2;
        cin >> dist_2;

        if (dist_1 + dist_2 == mndist) 
            pq.push({dist_1, i});
    }

    cout << flush;
    cout << "! " << (int) pq.size() << ' ';

    while (!pq.empty()) {
        cout << pq.top()[1] << ' ';
        pq.pop();
    }

    return 0;
}