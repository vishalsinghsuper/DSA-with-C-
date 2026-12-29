// Problem: Longest Happy Prefix
// Description: Find the longest non-empty proper prefix of s that is also a
// suffix of s using the KMP prefix function.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::string longestPrefix(const std::string& s) {
  size_t n = s.size();
  std::vector<int> lps(n, 0);
  int len = 0;
  for (size_t i = 1; i < n;) {
    if (s[i] == s[len]) {
      lps[i++] = ++len;
    } else if (len > 0) {
      len = lps[len - 1];
    } else {
      lps[i++] = 0;
    }
  }
  return s.substr(0, lps[n - 1]);
}

int main() {
  assert(longestPrefix("level") == "l");
  assert(longestPrefix("ababab") == "abab");
  assert(longestPrefix("leetcode") == "");
  std::cout << "All Longest Happy Prefix tests passed.\n";
  return 0;
}
