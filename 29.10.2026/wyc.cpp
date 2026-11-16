#include <algorithm>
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
  ll s;
  cin >> n >> s;
  ll sum = 0;
  ll result = 0;
  vector<pair<ll, int>> pref;
  pref.reserve(n + 1);
  pref.push_back({0, 0});
  for (int i = 1; i <= n; i++) {
    ll x;
    cin >> x;
    sum += x;
    pref.push_back({sum, i});
  }
  sort(all(pref));

  for (auto [value, start] : pref) {
    ll goal = value + s;

    auto it = upper_bound(all(pref), make_pair(goal, n));
    if (it != pref.begin()) {
      --it;
      if (it->first == goal && it->second > start) {
        result = max({result, (ll)it->second - start});
      }
    }
  }

  if (result == 0)
    cout << "BRAK\n";
  else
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
