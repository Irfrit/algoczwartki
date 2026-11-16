#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ar = array<int, 2>;
using db = double;

#define all(x) (x).begin(), (x).end()
#define sz(x) static_cast<int>((x).size())

template <typename T> bool ckmin(T &a, const T &b) {
  if (b < a) {
    a = b;
    return true;
  }
  return false;
}

template <typename T> bool ckmax(T &a, const T &b) {
  if (b > a) {
    a = b;
    return true;
  }
  return false;
}

void solve() {
  int N;
  cin >> N;

  ll result = 0;
  vector<int> height(N, 0);
  vector<int> starts(N);
  vector<int> stackingHeights(N);
  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      int x;
      cin >> x;
      if (x == 0)
        height[j]++;
      else
        height[j] = 0;
    }
    int top = 0;
    for (int k = 0; k <= N; k++) {
      int h = (k == N ? 0 : height[k]);
      int start = k;
      while (top > 0 && stackingHeights[top - 1] >= h) {
        --top;

        result = max(result, 1ll * stackingHeights[top] * (k - starts[top]));
        start = starts[top];
      }
      if (h > 0) {
        starts[top] = start;
        stackingHeights[top] = h;
        ++top;
      }
    }
  }

  cout << result;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t = 1;
  // cin >> t;

  while (t--) {
    solve();
  }

  return 0;
}
