#include <bits/stdc++.h>
#include <queue>
#include <random>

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

vector<int> bfs(int start, int n, const vector<vector<int>> &adj) {
  vector<int> dist(n + 1, -1);
  queue<int> q;
  dist[start] = 0;
  q.push(start);
  while (!q.empty()) {
    int s = q.front();
    q.pop();
    //  if (s == end)
    //      return dist[s];
    for (auto u : adj[s]) {
      if (dist[u] != -1)
        continue;
      dist[u] = dist[s] + 1;
      q.push(u);
    }
  }
  return dist;
}
void solve() {
  int n, m, p;
  cin >> n >> m >> p;
  vector<vector<int>> adj(n + 1);

  while (m--) {
    int l, r;
    cin >> l >> r;
    adj[l].push_back(r);
    adj[r].push_back(l);
  }

  int K = min(n, 200);
  vector<int> nodes(n);
  iota(all(nodes), 1);
  mt19937 rng(42);
  shuffle(all(nodes), rng);

  vector<vector<int>> dist(K);
  for (int i = 0; i < K; i++) {
    dist[i] = bfs(nodes[i], n, adj);
  }
  while (p--) {
    int l, r;
    cin >> l >> r;
    int res = dist[0][l] + dist[0][r];
    for (int i = 1; i < K; i++) {
      ckmin(res, dist[i][l] + dist[i][r]);
    }
    cout << res << "\n";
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
