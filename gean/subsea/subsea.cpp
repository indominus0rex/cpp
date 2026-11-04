#include "subsea.h"
#include <bits/stdc++.h>

using namespace std;

set<pair<int, int>> res;
set<tuple<int, int, int, int>> seen;
int n;

void BuildVector(vector<int>& v, int l, int r) {
    for (int i = 0; i < l; i++)
        v[i] = 0;

    for (int i = l; i <= r; i++)
        v[i] = 1;

    for (int i = r + 1; i < n; i++)
        v[i] = 0;
}

/*

20 10
0 1
0 2
0 3
0 4
0 5
0 6
0 7
0 8
0 9
0 10

1000 10
0 1
0 2
0 3
0 4
0 5
0 6
0 7
0 8
0 9
0 10


*/

inline void recur(int l1, int r1, int l2, int r2) {
    // if (seen.find({l1, r1, l2, r2}) != seen.end())
    //     return;

    // seen.insert({l1, r1, l2, r2});

    int a = r1 - l1 + 1;
    int b = r2 - l2 + 1;
    vector<int> A(n);
    vector<int> B(n);
    vector<int> C(n);
    BuildVector(A, l1, r1);
    BuildVector(B, l2, r2);
    
    for (int i = 0; i < n; i++) 
        C[i] = B[i] | A[i];

    int qA = query(A);  
    int qB = query(B); 
    int qC = query(C);

    if (qC == qA + qB)
        return;

    if (qC == 1) {
                
        if (l1 == r1 && l2 == r2)
            res.insert({min(l1, l2), max(l1, l2)});

        return;
    }

    int ma = (l1 + r1) / 2;
    int mb = (l2 + r2) / 2; 
    
    if (a < b) {
        recur(l1, r1, l2, mb);
        recur(l1, r1, mb + 1, r2);
    }
    else {
        recur(l1, ma, l2, r2);
        recur(ma + 1, r1, l2, r2);
    }
}

void DAQ(int l, int r) {
    if (l == r)
        return;

    int md = (l + r) / 2;
    recur(l, md, md + 1, r);
    DAQ(l, md);
    DAQ(md + 1, r);
}

vector<pair<int, int>> solve(int N) {
    // vector<int> S(N, 0);
    // int components = query(S);
    
    n = N;

    if (N <= 50) {
        vector<int> vec(N);

        for (int i = 0; i < N; i++) {
            vec[i] = 1;
            
            for (int j = i + 1; j < N; j++) {
                vec[j] = 1;

                // for (int i = 0; i < N; i++) 
                //     cout << vec[i] << ' ';
                // cout << '\n';

                int cnt = query(vec);

                // cout << cnt << '\n';

                vec[j] = 0;

                if (cnt == 1)
                    res.insert({i, j});
            }
            
            vec[i] = 0;
        }
        
        vector<pair<int, int>> final_res(res.begin(), res.end());

        return final_res;
    }

    DAQ(0, n - 1);

    // recur(0, n - 1, 0, n - 1);
    
    vector<pair<int, int>> final_res(res.begin(), res.end());

    for (auto [a, b] : final_res)
        cout << a << ' ' << b << '\n';

    return final_res;
}