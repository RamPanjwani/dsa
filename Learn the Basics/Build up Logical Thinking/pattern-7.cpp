#include <bits/stdc++.h>
using namespace std;
int main() {
  for (int i = 1; i <= 5; i++) {
    for (int j = 4; j >= i; --j) {
      cout << " ";
    }
    for (int k = 0; k <= 2 * (i - 1); k++) {
      cout << "*";
    }
    cout << '\n';
  }
}
