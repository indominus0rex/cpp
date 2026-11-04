#include <utility>
#include <vector>
#include <bits/stdc++.h>
#include "penguin.h"

using namespace std;

vector<pair<int, int>> res;

void recur(int l1, int r1, int l2, int r2) {
  if (!ask(l1, r1, l2, r2))
    return;

  if (l1 == r1 && l2 == r2) {
    if (l1 < l2)
      res.push_back(make_pair(l1, l2));
    return;
  }

  if (r1 - l1 >= r2 - l2) {
    int md = (l1 + r1) / 2;
    recur(l1, md, l2, r2);
    recur(md + 1, r1, l2, r2);
  }
  else {
    int md = (l2 + r2) / 2;
    recur(l1, r1, l2, md);
    recur(l1, r1, md + 1, r2);
  }
}

void recur2(int l, int r) {
  if (l >= r)
    return;

  if (!ask(l, r, l, r))
    return;

  int md = (l + r) / 2;

  recur(l, md, md + 1, r);

  recur2(l, md);
  recur2(md + 1, r);
}

void recur3 (int l, int r) {
  if (l <= 0 || r <= 0)
    return;

  if (!ask(0, 0, l, r))
    return;

  if (l == r) {
    res.push_back(make_pair(0, l));
    return;
  }

  int md = (l + r) / 2;

  recur3(md + 1, r);
  recur3(l, md);
}

vector<pair<int, int>> find_couples(int n) {

  if (!ask(1, n - 1, 1, n - 1)) 
    recur3(1, n - 1);
  else
    recur2(0, n - 1);

  return res;
}

/*
5
2
0 1
0 3
*/