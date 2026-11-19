#include <bits/stdc++.h>
#include <cinttypes>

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

int merge(vector<int> &arr, int l, int m, int r) {
  int n1 = m - l + 1, n2 = r - m;

  vector<int> left(n1), right(n2);
  for (int i = 0; i < n1; i++) {
    left[i] = arr[i + l];
  }

  for (int j = 0; j < n2; j++) {
    right[j] = arr[m + 1 + j];
  }
  int res = 0;
  int i = 0, j = 0, k = l;

  while (i < n1 && j < n2) {
    if (left[i] <= right[j])
      arr[k++] = left[i++];
    else {
      arr[k++] = right[j++];
      res += n1 - i; // left is sorted, so if right is smaller then n1-i
    }
  }

  while (i < n1)
    arr[k++] = left[i++];
  while (j < n2)
    arr[k++] = right[j++];

  return res;
}
int MergeSort(vector<int> &arr, int l, int r) {
  int res = 0;
  if (l < r) {
    int m = (r + l) / 2;

    res += MergeSort(arr, l, m);
    res += MergeSort(arr, m + 1, r);

    res += merge(arr, l, m, r);
  }
  return res;
}
void solve() {
  int n;
  cin >> n;
  vector<int> arr(n);
  for (auto &x : arr)
    cin >> x;

  cout << MergeSort(arr, 0, n - 1) << "\n";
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
