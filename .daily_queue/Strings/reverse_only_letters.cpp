// Problem: Reverse Only Letters
// Description: Reverse only English alphabetic characters in a string while
// keeping all non-letter characters in their original positions.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <cctype>
#include <iostream>
#include <string>
#include <utility>

std::string reverseOnlyLetters(std::string s) {
  int left = 0;
  int right = static_cast<int>(s.size()) - 1;
  while (left < right) {
    while (left < right && !std::isalpha(static_cast<unsigned char>(s[left]))) {
      ++left;
    }
    while (left < right &&
           !std::isalpha(static_cast<unsigned char>(s[right]))) {
      --right;
    }
    if (left < right) {
      std::swap(s[left], s[right]);
      ++left;
      --right;
    }
  }
  return s;
}

int main() {
  assert(reverseOnlyLetters("ab-cd") == "dc-ba");
  assert(reverseOnlyLetters("a-bC-dEf-ghIj") == "j-Ih-gfE-dCba");
  assert(reverseOnlyLetters("Test1ng-Leet=code-Q!") == "Qedo1ct-eeLg=ntse-T!");
  std::cout << "All Reverse Only Letters tests passed.\n";
  return 0;
}
