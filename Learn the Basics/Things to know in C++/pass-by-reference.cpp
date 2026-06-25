#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
  void modifyVar(int &a) { a = a + 10; }
  int modifyVariable(int a) { return a + 10; }
};
int main() {
  int a = 45, b = 85;
  Solution obj;
  obj.modifyVar(a);
  b = obj.modifyVariable(b);
  cout << "a = " << a << " b = " << b << '\n';
  return 0;
}
