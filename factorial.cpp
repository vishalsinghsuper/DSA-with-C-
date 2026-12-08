#include <iostream>
using namespace std;
int main() {
  int n, fact = 1;
  cout << "enter a number: ";
  cin >> n;
  for (int i = 1; i <= n; i++) {
    fact *= i;
  }
  cout << "Factorial of " << n << " is " << fact;
}

// int n, fact = 1;
// cout << "Enter a number: ";
// cin >> n;
// int i = 1;
// while (i <= n) {
//   fact = i * fact;
//   i = i + 1;
// }
// cout << fact << " is the factorial" << endl;
