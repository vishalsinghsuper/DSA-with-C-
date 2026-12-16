// Problem: Longest Common Prefix
// Description: Find the longest common prefix string among an array of
// strings using vertical character-by-character scanning.
// Time Complexity: O(S), where S is the sum of all characters in all strings
// Space Complexity: O(1) auxiliary space

#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::string longestCommonPrefix(const std::vector<std::string>& strs) {
  if (strs.empty()) {
    return "";
  }
  for (size_t col = 0; col < strs[0].size(); ++col) {
    char ch = strs[0][col];
    for (size_t row = 1; row < strs.size(); ++row) {
      if (col >= strs[row].size() || strs[row][col] != ch) {
        return strs[0].substr(0, col);
      }
    }
  }
  return strs[0];
}

int main() {
  assert(longestCommonPrefix({"flower", "flow", "flight"}) == "fl");
  assert(longestCommonPrefix({"dog", "racecar", "car"}) == "");
  assert(longestCommonPrefix({"interview", "internet", "internal"}) == "inter");
  assert(longestCommonPrefix({"single"}) == "single");
  std::cout << "All Longest Common Prefix tests passed.\n";
  return 0;
}
