#include <bits/stdc++.h>
using namespace std;
int main() {
  char state = 'E', letter;
  for (int i = 1; i <= 5; i++) {
    letter = state;
    for (int j = 1; j <= i; j++) {
      cout << letter << ' ';
      ++letter;
    }
    --state;
    cout << '\n';
  }
  return 0;
}
