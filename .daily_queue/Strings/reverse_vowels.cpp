// Problem: Reverse Vowels of a String
// Description: Reverse only the vowels in a string in place using two pointers.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <cctype>
#include <iostream>
#include <string>
#include <utility>

bool isVowel(char c) {
  char lo = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
  return lo == 'a' || lo == 'e' || lo == 'i' || lo == 'o' || lo == 'u';
}

std::string reverseVowels(std::string s) {
  int left = 0;
  int right = static_cast<int>(s.size()) - 1;
  while (left < right) {
    while (left < right && !isVowel(s[left])) {
      ++left;
    }
    while (left < right && !isVowel(s[right])) {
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
  assert(reverseVowels("hello") == "holle");
  assert(reverseVowels("leetcode") == "leotcede");
  assert(reverseVowels("AEiou") == "uoiEA");
  std::cout << "All Reverse Vowels tests passed.\n";
  return 0;
}
