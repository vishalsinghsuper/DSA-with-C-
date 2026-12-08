#include <iostream>
using namespace std;
int main() {
  int n;
  cout << "Enter n: ";
  cin >> n;

  for (int i = 1; i <= n; i++) {
    int num = 1;
    for (int j = 1; j <= i; j++) {
      cout << num << " ";
      num += 2;
    }
    cout << endl;
  }
}
