#include <bits/stdc++.h>
#include <vector>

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
vector<int> z_func(string_view s) {
  int n = s.size();
  vector<int> z(n);
  int l = 0, r = 0;

  for (int i = 1; i < n; i++) {
    z[i] = max(0, min(z[i - l], r - i + 1));
    while (z[i] + i < n && s[z[i]] == s[z[i] + i]) {
      l = i;
      r = z[i] + i;
      z[i]++;
    }
  }
  return z;
}

bool covers(int k, const vector<int> &z, int n) {
  int covered = k;

  for (int i = 1; i <= n - k; i++) {
    if (z[i] >= k) { // if intex can be new szablon check if there is no gap
      if (i > covered)
        return false;

      covered = max(covered, i + k);
    }
  }

  return covered >= n;
}

void solve() {
  string p;
  cin >> p;
  auto z = z_func(p);
  int n = p.length();

  vector<int> cand;
  for (int k = 1; k < n; k++) {
    if (z[n - k] == k) { // szablon must end execatly at the end
      cand.push_back(k);
    }
  }

  cand.push_back(n);
  size_t i = 0;
  while (i < cand.size()) {
    int k = cand[i];

    if (covers(k, z, n)) {
      cout << k << "\n";
      return;
    }

    int next = i + 1;
    while (next < cand.size() && cand[next] <= 2 * k) {
      next++;
    }
    i = next;
  }

  //
  // for (int i = 0; i < cand.size(); i++) {
  //   int k = cand[i];
  //
  //   if (covers(k, z, n)) {
  //     cout << k << "\n";
  //     return;
  //   }

  // int next = i + 1;
  // while (next < cand.size() && cand[next] <= 2 * k) {
  //   next++;
  // }
  // i = next;
}
// return;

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
