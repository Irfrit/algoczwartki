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

struct Seen {
  int older = -1;
  int newer = -1;
};
void solve() {

  unordered_map<int, Seen> last;
  int N;
  cin >> N;
  int result = N;
  bool valid = false;
  for (int i = 0; i < N; i++) {
    int x;
    cin >> x;
    Seen &s = last[x];
    if (s.older != -1) {
      int cand_lengh = i - s.older + 1;
      result = min(cand_lengh, result);
      valid = true;
    }
    s.older = s.newer;
    s.newer = i;
  }

  if (!valid) {
    cout << "NIE" << "\n";
  } else {
    cout << result << "\n";
  }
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
