#include <bits/stdc++.h>
#include "dining_car.h"

using namespace std;

// you can also write additional functions here

pair<int, int> locate_dining_cars(int N) {
  int l = 2, r = N;
  //compare_cars(1,3)

  while(l < r) {
    int mid = (l + r) / 2;
    int s = compare_cars(1, mid);
    cout << mid << ' ' << l << ' ' << r << '\n';
    if(s == 0) {
      return {1, mid};
    }
    if(s == 1) {
      l = mid + 1;
    }
    else {
      r = mid;
    }
  }

  return make_pair(-1, -1);
}
