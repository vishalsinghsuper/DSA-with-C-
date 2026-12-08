#include <iostream>
using namespace std;
int main() {
  int age;
  cout << "Enter your age: ";
  cin >> age;
  if (age > 17) {
    cout << "Driving license accepted";
  } else {
    cout << "Driving License rejected";
  }
}