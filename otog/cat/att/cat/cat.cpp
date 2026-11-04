#include <bits/stdc++.h>
#include "cat.h"

using namespace std;

const int mxN = 1e5;

int mN;
int D[mxN];
int mxD;

bool found;

void P(int i, vector<int> tempP, set<int> seen, vector<int>& res) {
  if (res.size() != 0)
    return;

  if (i == mN) {
    res = tempP;
    return;
  }

  int pivot = tempP[0];
  int next1 = pivot + D[i];
  int next2 = pivot - D[i];

  bool found = false;

  if (next1 <= mN - 1 && next1 >= 0 && seen.find(next1) == seen.end()) {
    seen.insert(next1);
    tempP.push_back(next1);
    P(i + 1, tempP, seen, res);
    tempP.pop_back();
    seen.erase(next1);
    found = true;
  }

  if (next2 <= mN - 1 && next2 >= 0 && seen.find(next2) == seen.end()) {
    seen.insert(next2);
    tempP.push_back(next2);
    P(i + 1, tempP, seen, res);
    tempP.pop_back();
    seen.erase(next2);
    found = true;
  }

  if (!found)
    return;
}

std::vector<int> select(int n) {
  std::vector<int> ans;

  mN = n;

  for (int i = 1; i < n; i++) {
    int diff = ask(0, i);
    D[i] = diff;
    mxD = max(mxD, diff);
  }

  vector<int> possible;
  if (n - 1 - mxD >= 0) 
    possible.push_back(n - 1 - mxD);
  if (mxD <= n - 1) {
    if (possible.size() != 0) {
      if (possible.back() != mxD)
        possible.push_back(mxD);
    }
    else {
      possible.push_back(mxD);
    }
  }

  vector<int> final_res;

  for (auto x : possible) {
    found = false;
    set<int> seen;
    seen.insert(x);
    vector<int> tempP = {x};
    vector<int> res;
    P(1, tempP, seen, res);

    if (res.size() != n)
      continue;

    final_res = res;
    break;
  }



  return ans;
}
