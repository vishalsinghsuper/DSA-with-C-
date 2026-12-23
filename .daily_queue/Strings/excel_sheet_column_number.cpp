// Problem: Excel Sheet Column Number
// Description: Convert an uppercase Excel column title (e.g., "AB") to its
// corresponding 1-based column number.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

int titleToNumber(const std::string& columnTitle) {
  int result = 0;
  for (char c : columnTitle) {
    result = result * 26 + (c - 'A' + 1);
  }
  return result;
}

int main() {
  assert(titleToNumber("A") == 1);
  assert(titleToNumber("AB") == 28);
  assert(titleToNumber("ZY") == 701);
  std::cout << "All Excel Sheet Column Number tests passed.\n";
  return 0;
}
