#include <vector>
#include <bits/stdc++.h>

using namespace std;

// you can write more function here

int minimum_bag_rearrangement_time(vector<int> a) {
  int n = a.size();
  int res = 0;
  multiset<int> ms;

  for (int i = 0; i < n; i++) {
    ms.insert(a[i]);
    bool ok = true;
    int cnt = 1;

    for (int x : ms) {
      if(cnt > x) {
        ok = false;
        break;
      }
      cnt++;
    }

    if (ok)
      continue;

    res++;
    ms.clear();
    ms.insert(a[i]);
  }

  return res;
}
