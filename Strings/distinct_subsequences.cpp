// Problem: Distinct Subsequences
// Description: Count the number of distinct subsequences of s that equal t
// using space-optimized dynamic programming.
// Time Complexity: O(n * m)
// Space Complexity: O(m)

#include <cassert>
#include <iostream>
#include <string>
#include <vector>

unsigned long long numDistinct(const std::string& s, const std::string& t) {
  size_t m = t.size();
  std::vector<unsigned long long> dp(m + 1, 0);
  dp[0] = 1;
  for (char cs : s) {
    for (size_t j = m; j >= 1; --j) {
      if (cs == t[j - 1]) {
        dp[j] += dp[j - 1];
      }
    }
  }
  return dp[m];
}

int main() {
  assert(numDistinct("rabbbit", "rabbit") == 3);
  assert(numDistinct("babgbag", "bag") == 5);
  assert(numDistinct("abc", "def") == 0);
  std::cout << "All Distinct Subsequences tests passed.\n";
  return 0;
}
