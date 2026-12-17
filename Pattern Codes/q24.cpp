#include <iostream>
using namespace std;
int main() {
  int n;
  cout << "Enter n: ";
  cin >> n;
  // char ch = n + 64;
  for (int i = 1; i <= n; i++) {
    for (int j = 64 + i; j >= 65; j--) {
      cout << char(j) << " ";
    }
    cout << endl;
  }
}