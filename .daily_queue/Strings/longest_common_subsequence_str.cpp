// Problem: Longest Common Subsequence
// Description: Compute the length of the longest common subsequence between
// two strings using space-optimized dynamic programming.
// Time Complexity: O(n * m)
// Space Complexity: O(m)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

int longestCommonSubsequence(const std::string& text1,
                             const std::string& text2) {
  size_t m = text2.size();
  std::vector<int> prev(m + 1, 0);
  std::vector<int> curr(m + 1, 0);
  for (char c1 : text1) {
    for (size_t j = 1; j <= m; ++j) {
      if (c1 == text2[j - 1]) {
        curr[j] = prev[j - 1] + 1;
      } else {
        curr[j] = std::max(prev[j], curr[j - 1]);
      }
    }
    std::swap(prev, curr);
    std::fill(curr.begin(), curr.end(), 0);
  }
  return prev[m];
}

int main() {
  assert(longestCommonSubsequence("abcde", "ace") == 3);
  assert(longestCommonSubsequence("abc", "abc") == 3);
  assert(longestCommonSubsequence("abc", "def") == 0);
  std::cout << "All Longest Common Subsequence tests passed.\n";
  return 0;
}
