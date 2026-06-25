#include <bits/stdc++.h>
using namespace std;
int main() {
  for (int i = 1; i <= 5; i++) {
    for (int j = 0; j <= i; j++) {
      cout << " ";
    }
    for (int k = 0; k < 11 - (2 * i); k++) {
      cout << "*";
    }
    cout << '\n';
  }
}
