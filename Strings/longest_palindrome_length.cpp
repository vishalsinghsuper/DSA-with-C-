// Problem: Longest Palindrome Length
// Description: Compute the length of the longest palindrome that can be built
// from the characters of a given string.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <array>
#include <cassert>
#include <iostream>
#include <string>

int longestPalindromeLength(const std::string& s) {
  std::array<int, 128> freq{};
  for (char c : s) {
    ++freq[static_cast<unsigned char>(c)];
  }
  int length = 0;
  bool hasOdd = false;
  for (int count : freq) {
    length += (count / 2) * 2;
    if (count % 2 == 1) {
      hasOdd = true;
    }
  }
  return hasOdd ? length + 1 : length;
}

int main() {
  assert(longestPalindromeLength("abccccdd") == 7);
  assert(longestPalindromeLength("a") == 1);
  assert(longestPalindromeLength("bb") == 2);
  std::cout << "All Longest Palindrome Length tests passed.\n";
  return 0;
}
