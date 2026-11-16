#include <algorithm>
#include <cstddef>
#include <ios>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int n;
  cin >> n;

  vector<int> height(n);

  for (auto &x : height) {
    cin >> x;
  }
  //
  int global_max = 0;
  // for (int i = 0; i < n; ++i) {
  //   int curr_min = height[i];
  //   global_max = max(global_max, 0);
  //
  //   for (int L = 1; i + 2 * L < n; ++L) {
  //     curr_min = min(curr_min, height[i + 2 * L - 1]);
  //     curr_min = min(curr_min, height[i + 2 * L]);
  //
  //     int center = i + L;
  //     if (curr_min >= L + 1 && height[center] >= 2 * L + 1) {
  //       global_max = max(global_max, L);
  //     }
  //   }
  // }

  for (int center = 0; center < n; ++center) {
    int curr_min = height[center];
    for (int L = 1; center - L >= 0 && center + L < n; ++L) {

      curr_min = min(curr_min, height[center - L]);
      curr_min = min(curr_min, height[center + L]);

      if (curr_min >= L + 1 && height[center] >= 2 * L + 1) {
        global_max = max(global_max, L);
      }
    }
  }
  cout << global_max << '\n';
}
