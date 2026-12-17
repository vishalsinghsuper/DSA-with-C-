// Pattern 2: Printing rows and columns given by user.
#include <iostream>
using namespace std;
int main() {
  int rows, columns;
  cout << "enter number of rows and columns: \n";
  cin >> rows >> columns;
  for (int i = 1; i <= rows; i++) {
    for (int j = 1; j <= columns; j++) {
      cout << "* ";
    }
    cout << endl;
  }
}