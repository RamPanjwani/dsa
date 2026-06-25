#include <bits/stdc++.h>
using namespace std;
int main() {
  int state;
  for (int i = 1; i < 5; i++) {
    state = i;
    for (int j = 1; j <= i; j++) {
      cout << j;
    }
    for (int k = 1; k <= (8 - (2 * i)); k++) {
      cout << ' ';
    }
    for (int l = 1; l <= i; l++) {
      cout << state;
      --state;
    }
    cout << '\n';
  }
  return 0;
}
