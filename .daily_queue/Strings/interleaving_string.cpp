// Problem: Interleaving String
// Description: Determine whether s3 is formed by interleaving s1 and s2 while
// preserving each string's internal character order.
// Time Complexity: O(n * m)
// Space Complexity: O(m)

#include <cassert>
#include <iostream>
#include <string>
#include <vector>

bool isInterleave(const std::string& s1, const std::string& s2,
                  const std::string& s3) {
  size_t n = s1.size();
  size_t m = s2.size();
  if (n + m != s3.size()) {
    return false;
  }
  std::vector<bool> dp(m + 1, false);
  dp[0] = true;
  for (size_t j = 1; j <= m; ++j) {
    dp[j] = dp[j - 1] && (s2[j - 1] == s3[j - 1]);
  }
  for (size_t i = 1; i <= n; ++i) {
    dp[0] = dp[0] && (s1[i - 1] == s3[i - 1]);
    for (size_t j = 1; j <= m; ++j) {
      dp[j] = (dp[j] && s1[i - 1] == s3[i + j - 1]) ||
              (dp[j - 1] && s2[j - 1] == s3[i + j - 1]);
    }
  }
  return dp[m];
}

int main() {
  assert(isInterleave("aabcc", "dbbca", "aadbbcbcac") == true);
  assert(isInterleave("aabcc", "dbbca", "aadbbbaccc") == false);
  assert(isInterleave("", "", "") == true);
  std::cout << "All Interleaving String tests passed.\n";
  return 0;
}
