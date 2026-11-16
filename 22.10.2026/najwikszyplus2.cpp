#include <endian.h>
#include <iostream>
#include <vector>
using namespace std;

bool possible_lenght(int L, const vector<int> &nums, int n) {
  if (L == 0) {
    return true;
  }

  vector<int> prefixes(n + 1);

  for (int i = 0; i < n; ++i) {
    prefixes[i + 1] = prefixes[i] + (nums[i] < L + 1);
  }

  for (int center = L; center + L < n; ++center) {
    int left = center - L;
    int right = center + L;

    bool all_good = (prefixes[right + 1] - prefixes[left] == 0);
    if (all_good && nums[center] >= L * 2 + 1) {
      return true;
    }
  }
  return false;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int n;
  cin >> n;
  vector<int> heigts(n);
  for (auto &x : heigts) {
    cin >> x;
  }

  int lower = 0;
  int higher = n / 2 + 1;

  while (lower + 1 < higher) {
    int mid = lower + (higher - lower) / 2;
    if (possible_lenght(mid, heigts, n)) {
      lower = mid;
    } else {
      higher = mid;
    }
  }

  cout << lower;
}
