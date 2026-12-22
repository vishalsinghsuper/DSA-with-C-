// Problem: Longest Palindromic Substring
// Description: Find the longest palindromic substring in s by expanding around
// every possible odd and even center.
// Time Complexity: O(n^2)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

int expandAroundCenter(const std::string& s, int left, int right) {
  int n = static_cast<int>(s.size());
  while (left >= 0 && right < n && s[left] == s[right]) {
    --left;
    ++right;
  }
  return right - left - 1;
}

std::string longestPalindrome(const std::string& s) {
  if (s.empty()) {
    return "";
  }
  int bestStart = 0;
  int bestLen = 1;
  int n = static_cast<int>(s.size());
  for (int i = 0; i < n; ++i) {
    int oddLen = expandAroundCenter(s, i, i);
    int evenLen = expandAroundCenter(s, i, i + 1);
    int currLen = (oddLen > evenLen) ? oddLen : evenLen;
    if (currLen > bestLen) {
      bestLen = currLen;
      bestStart = i - (currLen - 1) / 2;
    }
  }
  return s.substr(bestStart, bestLen);
}

int main() {
  std::string r1 = longestPalindrome("babad");
  assert(r1 == "bab" || r1 == "aba");
  assert(longestPalindrome("cbbd") == "bb");
  assert(longestPalindrome("a") == "a");
  assert(longestPalindrome("racecar") == "racecar");
  assert(longestPalindrome("") == "");
  std::cout << "All Longest Palindromic Substring tests passed.\n";
  return 0;
}
