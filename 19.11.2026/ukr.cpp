#include <bits/stdc++.h>
#include <cctype>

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
  string p;
  int n;
  cin >> n >> p;
  string current;
  ll result = 0;
  for (char c : p) {
    if (isdigit(static_cast<unsigned char>(c))) {
      current += c;
    } else if (!current.empty()) {
      result += (stoi(current));
      current.clear();
    }
  }
  if (!current.empty()) {
    result += (stoi(current));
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
