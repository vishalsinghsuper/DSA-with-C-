// Problem: Integer to Roman
// Description: Convert an integer in [1, 3999] into its standard Roman numeral
// representation.
// Time Complexity: O(1)
// Space Complexity: O(1)

#include <array>
#include <cassert>
#include <iostream>
#include <string>
#include <utility>

std::string intToRoman(int num) {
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
  std::string result;
  for (const auto& [val, sym] : table) {
    while (num >= val) {
      result += sym;
      num -= val;
    }
  }
  return result;
}

int main() {
  assert(intToRoman(3) == "III");
  assert(intToRoman(58) == "LVIII");
  assert(intToRoman(1994) == "MCMXCIV");
  assert(intToRoman(3999) == "MMMCMXCIX");
  std::cout << "All Integer to Roman tests passed.\n";
  return 0;
}
