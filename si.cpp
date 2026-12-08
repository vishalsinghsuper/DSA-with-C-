#include <iostream>
using namespace std;
int main() {
  int p, r, t;
  double si = 1;
  cout << "enter principle" << endl;
  cin >> p;
  cout << "enter rate" << endl;
  cin >> r;
  cout << "enter time" << endl;
  cin >> t;
  si = (p * r * t) / 100;
  cout << "Simple Interest is: " << si;
  return 0;
}