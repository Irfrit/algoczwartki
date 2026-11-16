#include <cmath>
#include <iostream>
#include <vector>

int LowestUnreachable(const std::vector<int> counts) {
  int S = 0;
  int n = counts.size();

  for (int i = 0; i < n; ++i) {
    if (counts[i] == 0) {
      continue;
    }

    int num = std::pow(2, i);

    if (num > S + 1) {
      return S + 1;
    }
    S += counts[i] * num;
  }
  return S + 1;
}

int main() {
  int n;
  std::cin >> n;

  std::vector<int> wagi(n + 1);

  for (auto &x : wagi) {
    std::cin >> x;
  }

  std::cout << LowestUnreachable(wagi);
}
