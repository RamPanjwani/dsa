#include <bits/stdc++.h>
using namespace std;
int main() {
  char state;
  for (int i = 1; i <= 5; i++) {
    state = 'A';
    for (int j = 1; j <= i; j++) {
      cout << state;
      ++state;
    }
    cout << '\n';
  }
  return 0;
}
