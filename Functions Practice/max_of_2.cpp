#include <iostream>
using namespace std;
int main() {
  int a, b;
  cout << "enter two numbers: ";
  cin >> a >> b;
  if (a > b) {
    cout << a << " is maximum";
  } else {
    cout << b << " is maximum";
  }
}