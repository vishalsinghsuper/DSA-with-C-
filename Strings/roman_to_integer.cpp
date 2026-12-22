// Problem: Roman to Integer
// Description: Convert a valid Roman numeral string into its integer value.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

int valueOfRoman(char c) {
  switch (c) {
    case 'I':
      return 1;
    case 'V':
      return 5;
    case 'X':
      return 10;
    case 'L':
      return 50;
    case 'C':
      return 100;
    case 'D':
      return 500;
    case 'M':
      return 1000;
    default:
      return 0;
  }
}

int romanToInt(const std::string& s) {
  int total = 0;
  for (size_t i = 0; i < s.size(); ++i) {
    int curr = valueOfRoman(s[i]);
    if (i + 1 < s.size() && curr < valueOfRoman(s[i + 1])) {
      total -= curr;
    } else {
      total += curr;
    }
  }
  return total;
}

int main() {
  assert(romanToInt("III") == 3);
  assert(romanToInt("LVIII") == 58);
  assert(romanToInt("MCMXCIV") == 1994);
  assert(romanToInt("IX") == 9);
  std::cout << "All Roman to Integer tests passed.\n";
  return 0;
}
