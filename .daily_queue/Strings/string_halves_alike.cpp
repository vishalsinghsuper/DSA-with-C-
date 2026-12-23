// Problem: Determine if String Halves Are Alike
// Description: Check whether the first half and second half of an even-length
// string contain the same number of vowels.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <cctype>
#include <iostream>
#include <string>

bool isVowelChar(char c) {
  char lo = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
  return lo == 'a' || lo == 'e' || lo == 'i' || lo == 'o' || lo == 'u';
}

bool halvesAreAlike(const std::string& s) {
  size_t half = s.size() / 2;
  int diff = 0;
  for (size_t i = 0; i < half; ++i) {
    if (isVowelChar(s[i])) {
      ++diff;
    }
    if (isVowelChar(s[i + half])) {
      --diff;
    }
  }
  return diff == 0;
}

int main() {
  assert(halvesAreAlike("book") == true);
  assert(halvesAreAlike("textbook") == false);
  assert(halvesAreAlike("AbCdEfGh") == true);
  std::cout << "All Determine if String Halves Are Alike tests passed.\n";
  return 0;
}
