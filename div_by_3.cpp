// sum of all numbers from 1 to N which are divisible by 3.
#include <iostream>
using namespace std;
int main() {
  int n = 12, sum = 0;
  for (int i = 1; i <= n; i++) {
    if (i % 3 == 0) {
      sum += i;
    }
  }
  cout << "sum of numbers by divisible by 3 are: " << sum;
}