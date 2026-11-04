#include "2eggs.h"
#include <bits/stdc++.h>

int height_threshold(int N, int Q) {
  if (Q == 2) {
    if (N == 2) {
      if (drop_egg(1, 1))
        return 1;
      return 2;
    }    
    else {
      if (drop_egg(1, 2)) {
        if (drop_egg(2, 1))
          return 1;
        return 2;
      }
      else {
        if (drop_egg(2, 3))
          return 3;
        return 4;
      }
    }
  }
  else {
    int sz = 0;

    while (sz * (sz + 1) / 2 < N) 
      sz++;

    int prev = 0;
    int curr = 0;

    while (curr < N) {
      prev = curr;
      curr += sz;

      if (curr > N)
        curr = N;

      if (drop_egg(1, curr)) {
        
        for (int i = prev + 1; i < curr; i++) {

          if (drop_egg(2, i)) 
            return i;
        }

        return curr;
      }

      sz--;
    }

    return N;
  }
}