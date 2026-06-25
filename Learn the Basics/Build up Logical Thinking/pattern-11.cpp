#include <bits/stdc++.h>
using namespace std;
int main() {
  int state = 0;
  for (int i = 1; i <= 5; i++) {
    for (int j = 0; j < i; j++) {
      if (state == 0) {
        state = 1;
        cout << "1 ";
      } else {
        state = 0;
        cout << "0 ";
      }
    }
    cout << "\n";
  }
}
