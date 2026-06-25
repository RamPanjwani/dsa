#include <bits/stdc++.h>
using namespace std;
int main() {
  for (int i = 1; i <= 5; i++) {
    for (int j = 1; j <= i; j++) {
      cout << '*';
    }
    for (int l = 1; l <= 10 - (2 * i); ++l) {
      cout << ' ';
    }
    for (int k = 1; k <= i; k++) {
      cout << '*';
    }
    cout << '\n';
  }
  for (int m = 4; m > 0; --m) {
    for (int n = 1; n <= m; ++n) {
      cout << '*';
    }
    for (int p = 1; p <= 10 - (2 * m); ++p) {
      cout << ' ';
    }
    for (int o = 1; o <= m; ++o) {
      cout << '*';
    }
    cout << '\n';
  }
  return 0;
}
