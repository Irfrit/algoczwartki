#include <bits/stdc++.h>
#include <unordered_map>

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
  unordered_map<ll, int> first;
  first[0] = 0;

  ll pref = 0;
  int result = 0;
  for (int i = 1; i <= n; i++) {
    ll x;
    cin >> x;
    pref += x;
    auto it = first.find(pref - s);
    if (it != first.end()) {
      result = max(result, i - it->second);
    }

    if (first.find(pref) == first.end()) {
      first[pref] = i;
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
