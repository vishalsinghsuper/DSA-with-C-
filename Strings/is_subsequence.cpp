// Problem: Is Subsequence
// Description: Return true if string s is a subsequence of string t using a
// two-pointer scan.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

bool isSubsequence(const std::string& s, const std::string& t) {
  size_t i = 0;
  size_t j = 0;
  while (i < s.size() && j < t.size()) {
    if (s[i] == t[j]) {
      ++i;
    }
    ++j;
  }
  return i == s.size();
}

int main() {
  assert(isSubsequence("abc", "ahbgdc") == true);
  assert(isSubsequence("axc", "ahbgdc") == false);
  assert(isSubsequence("", "ahbgdc") == true);
  assert(isSubsequence("abc", "") == false);
  std::cout << "All Is Subsequence tests passed.\n";
  return 0;
}
