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

vector<int> path;

void dfs(int rem) {
  if (rem == 0) {
    for (int i = 0; i < path.size(); i++) {
      if (i)
        cout << ' ';
      cout << path[i];
    }
    cout << "\n";
    return;
  }
  path.push_back(1);
  dfs(rem - 1);
  path.pop_back();

  if (rem >= 2) {
    path.push_back(2);
    dfs(rem - 2);
    path.pop_back();
  }
}

int fib(int n) {
  int a = 1, b = 1;
  for (int i = 2; i <= n; i++) {
    int c = a + b;
    a = b;
    b = c;
  }
  return b;
}

void solve() {
  int n;
  cin >> n;

  cout << fib(n) << "\n";

  dfs(n);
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
