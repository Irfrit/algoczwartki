#include <iostream>
#include <string>

using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int x = 0;
  int y = 0;
  char ch;

  while (cin.get(ch) && ch != '\n') {
    switch (ch) {
    case 'G':
      y++;
      break;
    case 'D':
      y--;
      break;
    case 'P':
      x++;
      break;
    case 'L':
      x--;
      break;
    }
  }

  if (x > 0) {
    cout << string(x, 'L');
  } else {
    cout << string(-x, 'P');
  }

  if (y > 0) {
    cout << string(y, 'D');
  } else {
    cout << string(-y, 'G');
  }

  return 0;
}
