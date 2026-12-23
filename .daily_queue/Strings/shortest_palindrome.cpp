// Problem: Shortest Palindrome
// Description: Return the shortest palindrome formed by adding characters in
// front of s using the KMP prefix function on s + "#" + reverse(s).
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::string shortestPalindrome(const std::string& s) {
  std::string rev = s;
  std::reverse(rev.begin(), rev.end());
  std::string combined = s + "#" + rev;
  std::vector<int> lps(combined.size(), 0);
  int len = 0;
  for (size_t i = 1; i < combined.size();) {
    if (combined[i] == combined[len]) {
      lps[i++] = ++len;
    } else if (len > 0) {
      len = lps[len - 1];
    } else {
      lps[i++] = 0;
    }
  }
  int matched = lps.back();
  return rev.substr(0, s.size() - matched) + s;
}

int main() {
  assert(shortestPalindrome("aacecaaa") == "aaacecaaa");
  assert(shortestPalindrome("abcd") == "dcbabcd");
  assert(shortestPalindrome("racecar") == "racecar");
  std::cout << "All Shortest Palindrome tests passed.\n";
  return 0;
}
