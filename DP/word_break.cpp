// Problem: Word Break
// Description: Determine whether a string s can be segmented into a sequence
// of one or more dictionary words using bottom-up dynamic programming.
// Time Complexity: O(n^2 * k) where n is string length and k is average word length
// Space Complexity: O(n + m) where m is total dictionary size

#include <cassert>
#include <iostream>
#include <string>
#include <unordered_set>
#include <vector>

bool wordBreak(const std::string& s, const std::vector<std::string>& word_dict) {
  std::unordered_set<std::string> dict(word_dict.begin(), word_dict.end());
  int n = static_cast<int>(s.size());
  std::vector<bool> dp(n + 1, false);
  dp[0] = true;

  for (int i = 1; i <= n; ++i) {
    for (int j = 0; j < i; ++j) {
      if (dp[j] && dict.count(s.substr(j, i - j)) > 0) {
        dp[i] = true;
        break;
      }
    }
  }

  return dp[n];
}

int main() {
  assert(wordBreak("leetcode", {"leet", "code"}));
  assert(wordBreak("applepenapple", {"apple", "pen"}));
  assert(!wordBreak("catsandog", {"cats", "dog", "sand", "and", "cat"}));
  assert(wordBreak("", {"a"}));
  assert(!wordBreak("a", {}));

  std::cout << "All Word Break tests passed.\n";
  return 0;
}
