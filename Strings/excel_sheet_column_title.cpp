// Problem: Excel Sheet Column Title
// Description: Convert a 1-based positive integer into its corresponding
// uppercase Excel column title.
// Time Complexity: O(log_26(n))
// Space Complexity: O(log_26(n))

#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>

std::string convertToTitle(int columnNumber) {
  std::string result;
  while (columnNumber > 0) {
    --columnNumber;
    result.push_back(static_cast<char>('A' + (columnNumber % 26)));
    columnNumber /= 26;
  }
  std::reverse(result.begin(), result.end());
  return result;
}

int main() {
  assert(convertToTitle(1) == "A");
  assert(convertToTitle(28) == "AB");
  assert(convertToTitle(701) == "ZY");
  std::cout << "All Excel Sheet Column Title tests passed.\n";
  return 0;
}
