#include <vector>
#include <algorithm>
#include <cmath>
#include <bits/stdc++.h>

using namespace std;

const int mxN = 2e5 + 5;

vector<int> assign_notes(vector<int> A) {
  int N = A.size();


  if (N > 20) {
    vector<int> ans(N, 0);
    int mx = 0;
    int idx = 0;

    for (int i = 0; i < N - 1; i++) {
      int d = A[i + 1] - A[i];
      if (d > mx) {
        mx = d;
        idx = i;
      }
    }

    for (int i = 0; i <= idx; i++)
      ans[i] = 1;

    return ans;
  }
  else {
    vector<int> ans;
    int mn = INT_MAX;
    int res = 0;
    for (int i = 0; i < (1 << N); i++) {
      int sum = 0;
      int p1 = 0;
      int p2 = 0;
      for (int j = 0; j < N; j++) {
        if (i & (1 << j)) {
          sum += abs(p1 - A[j]);
          p1 = A[j];
        }
        else {
          sum += abs(p2 - A[j]);
          p2 = A[j];
        }
      }
      cout << sum << '\n';
      if (sum < mn) {
        mn = sum;
        res = i;
      }
    }
    
    return ans;
  }

  return vector<int>();
}

// 11111

// 1 + 2 + 4 + 8 + 16

/*
5
1 2 3 9 10
*/