// Problem: Add Strings
// Description: Add two non-negative integers represented as decimal strings
// without converting them directly to built-in integer types.
// Time Complexity: O(max(n, m))
// Space Complexity: O(max(n, m))

#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>

std::string addStrings(const std::string& num1, const std::string& num2) {
  std::string result;
  int i = static_cast<int>(num1.size()) - 1;
  int j = static_cast<int>(num2.size()) - 1;
  int carry = 0;
  while (i >= 0 || j >= 0 || carry > 0) {
    int sum = carry;
    if (i >= 0) {
      sum += num1[i--] - '0';
    }
    if (j >= 0) {
      sum += num2[j--] - '0';
    }
    result.push_back(static_cast<char>('0' + (sum % 10)));
    carry = sum / 10;
  }
  std::reverse(result.begin(), result.end());
  return result;
}

int main() {
  assert(addStrings("11", "123") == "134");
  assert(addStrings("456", "77") == "533");
  assert(addStrings("0", "0") == "0");
  assert(addStrings("999", "1") == "1000");
  std::cout << "All Add Strings tests passed.\n";
  return 0;
}
