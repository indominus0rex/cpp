#include "hornbill.h"
#include <iostream>
#include <vector>

int main() {
  std::cin.tie(0) -> std::ios::sync_with_stdio(0);
  int N;
  std::cin >> N;
  std::vector<int> A(N);
  for (int i = 0; i < N; i++)
    std::cin >> A[i];

  std::vector<int> C = assign_notes(A);
  for (size_t i = 0; i < C.size(); i++)
    std::cout << (i == 0 ? "" : " ") << C[i];
  std::cout << "\n";
  
  return 0;
}
