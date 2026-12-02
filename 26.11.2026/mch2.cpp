#include <array>
#include <bits/stdc++.h>
#include <cstdint>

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
    // for (int s = 1; s <= n; s++) {
    //   tree[v][s] = tree[v * 2 + 1][tree[v * 2][s]];
    // }
    //
    const auto &L = tree[v * 2];
    const auto &R = tree[v * 2 + 1];

    auto &V = tree[v];

    for (int s = 1; s <= n; s++) {
      V[s] = R[L[s]];
    }
  }

  // constructor;
  SegmentTree(int n_, const vector<uint8_t> &program,
              const array<Node, 26> &trans)
      : n(n_), B(1) {
    int m = sz(program);
    while (B < m)
      B <<= 1;
    tree.resize(2 * B);

    // fill n nodes, empty will loop themselve
    for (int i = 0; i < B; i++) {
      if (i < m) {
        tree[B + i] = trans[program[i]];
      } else {
        for (int s = 0; s <= n; s++) {
          tree[B + i][s] = s;
        }
      }
    }

    // fill roots from second to last level to head;
    for (int i = B - 1; i >= 1; i--) {
      pull(i);
    }
  }
  // updating - rule is we need to div by 2,
  void update(int pos, int instr, const array<Node, 26> &trans) {
    int v = B + pos;
    tree[v] = trans[instr];

    for (v /= 2; v >= 1; v /= 2) {
      pull(v);
    }
  }

  void update_swap(int a, int b, const array<Node, 26> &trans,
                   vector<uint8_t> &program) {
    int x = B + a, y = B + b;
    swap(program[a], program[b]);

    tree[x] = trans[program[a]];
    tree[y] = trans[program[b]];
    // do momemntu wspolnego rodzica
    while (x > 1 || y > 1) {
      x /= 2;
      y /= 2;

      if (x == y) {
        pull(x);
      } else {
        pull(x);
        pull(y);
      }
    }
  }

  // what is in the head is whole sequence;
  int final_state() { return tree[1][1]; }
};

void solve() {
  int n, k, m, z;
  cin >> n >> k >> m >> z;
  vector<bool> stanybojowe(n + 1, 0);
  while (k--) {
    int x;
    cin >> x;
    stanybojowe[x] = true;
  }

  array<Node, 26> trans;
  for (int i = 1; i <= n; i++) {
    for (int j = 0; j < 26; j++) {
      int x;
      cin >> x;
      trans[j][i] = x;
    }
  }
  vector<uint8_t> program;
  program.reserve(m);
  string S;
  cin >> S;
  for (char c : S)
    program.push_back(c - 'A');

  SegmentTree seg(n, program, trans);
  while (z--) {
    int a, b;
    cin >> a >> b;

    --a;
    --b;

    if (program[a] != program[b]) {
      // swap(program[a], program[b]);
      /// seg.update(a, program[a], trans);
      // seg.update(b, program[b], trans);
      seg.update_swap(a, b, trans, program);
    }

    cout << (stanybojowe[seg.final_state()] ? "TAK\n" : "NIE\n");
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
