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
  vector<vector<bool>> a(N, (vector<bool>(N)));
  vector<int> height(N, 0);
  ll result = 0;
  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      int x;
      cin >> x;
      if (x == 0)
        height[j]++;
      else
        height[j] = 0;
    }
    vector<pair<int, int>> st;
    for (int k = 0; k <= N; k++) {
      int h = (k == N ? 0 : height[k]);
      int start = k;
      while (!st.empty() && st.back().second > h) {
        auto [left, oldh] = st.back();
        st.pop_back();
        result = max(result, 1LL * oldh * (k - left));
        start = left;
      }

      st.push_back({start, h});
    }
  }
  cout << result << "\n";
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
