#include <iostream>
using namespace std;
int main() {
  int sum = 0, i = 1, n = 45;
  while (i <= n) {
    sum += i;
    i++;
  }
  cout << "sum = " << sum << endl;
}
