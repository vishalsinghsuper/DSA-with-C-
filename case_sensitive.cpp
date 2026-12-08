#include <iostream>
using namespace std;
int main() {
  char caseid;
  cout << "enter your character: ";
  cin >> caseid;
  if (caseid >= 65 && caseid <= 90) {
    cout << (char)caseid << " is uppercase\n";
  } else {
    cout << (char)caseid << " is lowercase";
  }
}
