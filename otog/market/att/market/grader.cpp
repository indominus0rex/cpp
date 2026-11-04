#include "market.h"
#include <iostream>
#include <vector>

int main() {
  std::cin.tie(0) -> std::ios::sync_with_stdio(0);
  int N, K, Q;
  std::cin >> N >> K >> Q;
  std::vector<int> A(K);
  for (int i = 0; i < K; i++) std::cin >> A[i];
  std::vector<int> W(Q);
  for (int i = 0; i < Q; i++) std::cin >> W[i];
  
  init(N, A);

  for (int i = 0; i < Q; i++){
    long long c = expected_profit(W[i]);
    std::cout << (i == 0 ? "" : " ") << c;
  }
  std::cout << "\n";
  
  return 0;
}
