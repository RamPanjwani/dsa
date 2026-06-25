#include <bits/stdc++.h>
using namespace std;
int main() {
  char state = 'A';
  for (int i = 1; i <= 5; i++) {
    for (int j = 1; j <= i; j++) {
      cout << state;
    }
    cout << '\n';
    ++state;
  }
  return 0;
}
