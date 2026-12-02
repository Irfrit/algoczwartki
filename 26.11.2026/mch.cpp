#include <array>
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

using Node = array<uint8_t, 101>;

struct SegmentTree {
  int n, B;
  vector<Node> tree;

  void pull(int v) {
    for (int s = 1; s <= n; s++)
      // left child goes first right child runs second
      tree[v][s] = tree[2 * v + 1][tree[2 * v][s]];
  }

  SegmentTree(int n_, const vector<int> &program, const array<Node, 26> &trans)
      : n(n_) {
    int m = sz(program);
    B = 1;
    while (B < m)
      B <<= 1;
    tree.resize(2 * B);

    for (int i = 0; i < B; i++) {
      if (i < m) {
        tree[B + i] = trans[program[i]];
      } else {
        for (int s = 1; s <= n; s++)
          // if empty leaf just loop
          tree[B + i][s] = s;
      }
    }
    // fill roots from b-1 to 1;
    for (int v = B - 1; v >= 1; v--)
      pull(v);
  }

  void update(int pos, int instr, const array<Node, 26> &trans) {
    int v = B + pos;
    tree[v] = trans[instr];

    // update roots up to,
    for (v /= 2; v >= 1; v /= 2)
      pull(v);
  }

  int final_state() const { return tree[1][1]; }
};

void solve() {
  int n, k, m, z;
  cin >> n >> k >> m >> z;
  // wczytanie stanow bojowych
  vector<bool> stanyBojowe(n + 1, 0);
  for (int i = 0; i < k; i++) {
    int x;
    cin >> x;
    stanyBojowe[x] = true;
  }
  // wczytanie instrukcji
  // vector<array<int, 26>> instrukcje(n + 1);
  // for (int i = 1; i <= n; i++) {
  //   for (int j = 0; j < 26; j++) {
  //     cin >> instrukcje[i][j];
  //   }
  // }
  array<Node, 26> trans;
  for (int i = 1; i <= n; i++) {
    for (int j = 0; j < 26; j++) {
      int x;
      cin >> x;
      trans[j][i] = x;
    }
  }

  // wczytanie kolejnosci program;
  vector<int> program;
  program.reserve(m);
  string S;
  cin >> S;
  for (char c : S)
    program.push_back(c - 65);

  SegmentTree seg(n, program, trans);
  while (z--) {
    int a, b;
    cin >> a >> b;
    a--;
    b--;
    if (a != b || program[a] != program[b]) {
      swap(program[a], program[b]);
      seg.update(a, program[a], trans);
      seg.update(b, program[b], trans);
    }
    cout << (stanyBojowe[seg.final_state()] ? "TAK\n" : "NIE\n");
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
