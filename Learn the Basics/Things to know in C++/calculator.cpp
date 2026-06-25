#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
  int calculate(int o1, int o2, char op) {
    switch (op) {
    case '+':
      return o1 + o2;
      break;
    case '-':
      return o1 - o2;
      break;
    case '*':
      return o1 * o2;
      break;
    case '/':
      return o1 / o2;
      break;
    default:
      return 0;
    }
  }
};
int main() {
  Solution obj;
  char choice = 'y', op;
  int o1, o2;
  while (choice != 'n') {
    cout << "Enter operand 1: ";
    cin >> o1;
    cout << "Enter operand 2: ";
    cin >> o2;
    cout << "Enter operator: ";
    cin >> op;
    cout << "Result of Calculation: " << obj.calculate(o1, o2, op) << '\n';
    cout << "Do you want to continue: ";
    cin >> choice;
  }
  return 0;
}
