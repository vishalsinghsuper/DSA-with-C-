// Problem: Valid Palindrome II
// Description: Determine if a string can become a palindrome after deleting at
// most one character.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

bool isPalRange(const std::string& s, int left, int right) {
  while (left < right) {
    if (s[left] != s[right]) {
      return false;
    }
    ++left;
    --right;
  }
  return true;
}

bool validPalindromeII(const std::string& s) {
  int left = 0;
  int right = static_cast<int>(s.size()) - 1;
  while (left < right) {
    if (s[left] != s[right]) {
      return isPalRange(s, left + 1, right) || isPalRange(s, left, right - 1);
    }
    ++left;
    --right;
  }
  return true;
}

int main() {
  assert(validPalindromeII("aba") == true);
  assert(validPalindromeII("abca") == true);
  assert(validPalindromeII("abc") == false);
  assert(validPalindromeII("deeee") == true);
  std::cout << "All Valid Palindrome II tests passed.\n";
  return 0;
}
