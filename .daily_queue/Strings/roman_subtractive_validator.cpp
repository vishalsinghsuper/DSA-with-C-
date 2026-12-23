// Problem: Validate Roman Numeral
// Description: Check whether a string is a strictly valid canonical Roman
// numeral in the range [1, 3999].
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <array>
#include <cassert>
#include <iostream>
#include <string>
#include <utility>

bool isValidRoman(const std::string& s) {
  if (s.empty()) {
    return false;
  }
  const std::array<std::pair<int, const char*>, 13> table{{
      {1000, "M"},
      {900, "CM"},
      {500, "D"},
      {400, "CD"},
      {100, "C"},
      {90, "XC"},
      {50, "L"},
      {40, "XL"},
      {10, "X"},
      {9, "IX"},
      {5, "V"},
      {4, "IV"},
      {1, "I"},
  }};
  int value = 0;
  size_t pos = 0;
  for (const auto& [num, sym] : table) {
    std::string token(sym);
    while (pos + token.size() <= s.size() &&
           s.compare(pos, token.size(), token) == 0) {
      value += num;
      pos += token.size();
    }
  }
  if (pos != s.size() || value <= 0 || value > 3999) {
    return false;
  }
  std::string canonical;
  int rem = value;
  for (const auto& [num, sym] : table) {
    while (rem >= num) {
      canonical += sym;
      rem -= num;
    }
  }
  return canonical == s;
}

int main() {
  assert(isValidRoman("MCMXCIV") == true);
  assert(isValidRoman("MMMCMXCIX") == true);
  assert(isValidRoman("IIII") == false);
  assert(isValidRoman("VV") == false);
  assert(isValidRoman("IC") == false);
  std::cout << "All Validate Roman Numeral tests passed.\n";
  return 0;
}
