#include <iostream>
using namespace std;
int main() {
  int n;
  int a = 0, b = 1;
  cout << "Enter n: ";
  cin >> n;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= i; j++) {
      if (i == j || (i + j) % 2 == 0) {
        cout << a << " ";
      } else {
        cout << b << " ";
      }
    }
    cout << endl;
  }
}