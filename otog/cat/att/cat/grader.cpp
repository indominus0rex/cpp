#include <vector>
#include <string>
#include <iostream>
#include "cat.h"

void quit(std::string message) {
  std::cout << message;
  exit(0);
}

int N, Q;
int queryLeft;
std::vector<int> P;

int ask(int i, int j) {
    if (queryLeft <= 0) {
        quit("no more query left");
    }
    --queryLeft;
    return abs(P[i] - P[j]);
}

int main() {
    std::cin >> N >> Q;
    queryLeft = Q;
    P.resize(N);
    for (auto &p: P) {
        std::cin >> p;
    }
    std::vector<int> ans = select(N);
    for (auto a: ans) {
        std::cout << a << " ";
    }
    std::cout << "\n";
}