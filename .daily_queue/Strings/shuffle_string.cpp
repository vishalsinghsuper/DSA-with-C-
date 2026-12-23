// Problem: Shuffle String
// Description: Rearrange string s such that the character at index i moves to
// indices[i].
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::string restoreString(const std::string& s,
                          const std::vector<int>& indices) {
  std::string result(s.size(), ' ');
  for (size_t i = 0; i < s.size(); ++i) {
    result[indices[i]] = s[i];
  }
  return result;
}

int main() {
  assert(restoreString("codeleet", {4, 5, 6, 7, 0, 2, 1, 3}) == "leetcode");
  assert(restoreString("abc", {0, 1, 2}) == "abc");
  std::cout << "All Shuffle String tests passed.\n";
  return 0;
}
