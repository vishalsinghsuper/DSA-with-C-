// Problem: Add Binary
// Description: Given two binary strings a and b, return their sum as a binary
// string.
// Time Complexity: O(max(n, m))
// Space Complexity: O(max(n, m))

#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>

std::string addBinary(const std::string& a, const std::string& b) {
  std::string result;
  int i = static_cast<int>(a.size()) - 1;
  int j = static_cast<int>(b.size()) - 1;
  int carry = 0;
  while (i >= 0 || j >= 0 || carry > 0) {
    int sum = carry;
    if (i >= 0) {
      sum += a[i--] - '0';
    }
    if (j >= 0) {
      sum += b[j--] - '0';
    }
    result.push_back(static_cast<char>('0' + (sum % 2)));
    carry = sum / 2;
  }
  std::reverse(result.begin(), result.end());
  return result;
}

int main() {
  assert(addBinary("11", "1") == "100");
  assert(addBinary("1010", "1011") == "10101");
  assert(addBinary("0", "0") == "0");
  std::cout << "All Add Binary tests passed.\n";
  return 0;
}
