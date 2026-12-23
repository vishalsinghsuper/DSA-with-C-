// Problem: Word Break
// Description: Determine whether string s can be segmented into a sequence of
// dictionary words using dynamic programming.
// Time Complexity: O(n^2)
// Space Complexity: O(n + d)

#include <cassert>
#include <iostream>
#include <string>
#include <unordered_set>
#include <vector>

bool wordBreak(const std::string& s, const std::vector<std::string>& dict) {
  std::unordered_set<std::string> words(dict.begin(), dict.end());
  size_t n = s.size();
  std::vector<bool> dp(n + 1, false);
  dp[0] = true;
  for (size_t i = 1; i <= n; ++i) {
    for (size_t j = 0; j < i; ++j) {
      if (dp[j] && words.count(s.substr(j, i - j)) > 0) {
        dp[i] = true;
        break;
      }
    }
  }
  return dp[n];
}

int main() {
  assert(wordBreak("leetcode", {"leet", "code"}) == true);
  assert(wordBreak("applepenapple", {"apple", "pen"}) == true);
  assert(wordBreak("catsandog", {"cats", "dog", "sand", "and", "cat"}) ==
         false);
  std::cout << "All Word Break tests passed.\n";
  return 0;
}
