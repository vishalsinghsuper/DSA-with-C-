#include <iostream>
using namespace std;
int main() {
  int n, count = 1;
  cout << "enter the upper limit: ";
  cin >> n;
  while (count <= n) {
    cout << count << " ";
    count++;
  }
}