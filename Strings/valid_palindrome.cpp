// Problem: Valid Palindrome
// Description: Check whether a string is a palindrome considering only
// alphanumeric characters and ignoring cases.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <cctype>
#include <iostream>
#include <string>

bool isPalindrome(const std::string& s) {
  int left = 0;
  int right = static_cast<int>(s.size()) - 1;

  while (left < right) {
    while (left < right &&
           !std::isalnum(static_cast<unsigned char>(s[left]))) {
      ++left;
    }
    while (left < right &&
           !std::isalnum(static_cast<unsigned char>(s[right]))) {
      --right;
    }
    if (std::tolower(static_cast<unsigned char>(s[left])) !=
        std::tolower(static_cast<unsigned char>(s[right]))) {
      return false;
    }
    ++left;
    --right;
  }
  return true;
}

int main() {
  assert(isPalindrome("A man, a plan, a canal: Panama") == true);
  assert(isPalindrome("race a car") == false);
  assert(isPalindrome(" ") == true);
  assert(isPalindrome("0P") == false);
  std::cout << "All Valid Palindrome tests passed.\n";
  return 0;
}
