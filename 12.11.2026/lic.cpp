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

bool isPot(ll n) {
  ll x = n;
  while (x > 0) {
    int digit = x % 10;
    if (digit == 0 || n % digit != 0)
      return false;

    x /= 10;
  }
  return true;
}

void solve() {
  ll l, r;
  int ans = 0;
  cin >> l >> r;

  for (ll n = l; n <= r; n++) {
    if (isPot(n))
      ans++;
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
