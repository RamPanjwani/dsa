#include <bits/stdc++.h>
using namespace std;
int main() {
  char state1 = 'A', state2;
  for (int i = 1; i < 5; i++) {
    for (int j = 4; j > i; --j) {
      cout << " ";
    }
    state1 = 'A';
    for (int k = 1; k <= i; k++) {
      cout << state1;
      ++state1;
    }
    state2 = (state1 - 1);
    for (int l = 2; l <= i; l++) {
      --state2;
      cout << state2;
    }
    cout << '\n';
  }
  return 0;
}
