#include <iostream>
using namespace std;

int main() {
  int n;
  if (!(std::cin >> n))
    return 0;

  for (int i = 0; i < n; i++) {
    long long a, b;
    cin >> a >> b;
    //   if (a < b)
    //   swap(a, b);
    long long result = 0;

    while (b != 0) {
      result += a / b;

      long long swap = b;
      b = a % b;
      a = swap;
    }
    cout << result << '\n';
  }
  return 0;
}
