// Pattern 3: Printing a left angled triangle
#include <iostream>
using namespace std;
int main() {
  // char ch = 'A';
  for (int i = 1; i <= 5; i++) {
    for (int j = i; j >= 1; j--) {
      char ch = j;
      cout << ch << " ";
      // ch++;
    }
    cout << endl;
  }
}