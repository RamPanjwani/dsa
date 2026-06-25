#include <bits/stdc++.h>
using namespace std;
int main() {
  for (int i = 5; i > 0; --i) {
    for (int k = 1; k <= i; k++) {
      cout << '*';
    }
    for (int o = 1; o <= 10 - (2 * i); ++o) {
      cout << " ";
    }
    for (int l = 1; l <= i; l++) {
      cout << '*';
    }
    cout << '\n';
  }
  for (int j = 1; j <= 5; j++) {
    for (int m = 1; m <= j; m++) {
      cout << '*';
    }
    for (int p = 1; p <= 10 - (2 * j); p++) {
      cout << " ";
    }
    for (int n = 1; n <= j; n++) {
      cout << '*';
    }
    cout << '\n';
  }
  return 0;
}
