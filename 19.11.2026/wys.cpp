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
  int n;
  cin >> n;
  vector<ll> nums(n);
  ll total = 0;

  for (auto &x : nums) {
    cin >> x;
    total += x;
  };
  ll cur = 0, ans = 0;
  int r = 0;
  for (int l = 0; l < n; l++) {
    while (2 * cur < total) {
      cur += nums[r];
      r = (r + 1) % n;
      ckmax(ans, min(cur, total - cur));
    }
    cur -= nums[l];
  }

  cout << ans << "\n";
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
