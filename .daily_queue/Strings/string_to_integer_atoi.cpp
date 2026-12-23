// Problem: String to Integer (atoi)
// Description: Parse a string into a clamped 32-bit signed integer following
// standard whitespace, sign, and digit rules.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <cctype>
#include <iostream>
#include <limits>
#include <string>

int myAtoi(const std::string& s) {
  size_t i = 0;
  size_t n = s.size();
  while (i < n && s[i] == ' ') {
    ++i;
  }
  int sign = 1;
  if (i < n && (s[i] == '+' || s[i] == '-')) {
    sign = (s[i] == '-') ? -1 : 1;
    ++i;
  }
  long long value = 0;
  constexpr long long kMax = std::numeric_limits<int>::max();
  constexpr long long kMin = std::numeric_limits<int>::min();
  while (i < n && std::isdigit(static_cast<unsigned char>(s[i]))) {
    value = value * 10 + (s[i] - '0');
    if (sign == 1 && value >= kMax) {
      return static_cast<int>(kMax);
    }
    if (sign == -1 && -value <= kMin) {
      return static_cast<int>(kMin);
    }
    ++i;
  }
  return static_cast<int>(sign * value);
}

int main() {
  assert(myAtoi("42") == 42);
  assert(myAtoi("   -42") == -42);
  assert(myAtoi("4193 with words") == 4193);
  assert(myAtoi("-91283472332") == std::numeric_limits<int>::min());
  std::cout << "All String to Integer (atoi) tests passed.\n";
  return 0;
}
