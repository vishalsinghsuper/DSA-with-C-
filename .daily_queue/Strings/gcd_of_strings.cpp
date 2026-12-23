// Problem: Greatest Common Divisor of Strings
// Description: Return the largest string x such that x divides both str1 and
// str2 by checking concatenation commutativity and taking the length GCD.
// Time Complexity: O(n + m)
// Space Complexity: O(n + m)

#include <cassert>
#include <iostream>
#include <numeric>
#include <string>

std::string gcdOfStrings(const std::string& str1, const std::string& str2) {
  if (str1 + str2 != str2 + str1) {
    return "";
  }
  size_t g = std::gcd(str1.size(), str2.size());
  return str1.substr(0, g);
}

int main() {
  assert(gcdOfStrings("ABCABC", "ABC") == "ABC");
  assert(gcdOfStrings("ABABAB", "ABAB") == "AB");
  assert(gcdOfStrings("LEET", "CODE") == "");
  std::cout << "All Greatest Common Divisor of Strings tests passed.\n";
  return 0;
}
