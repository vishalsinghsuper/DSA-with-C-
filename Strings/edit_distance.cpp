// Problem: Edit Distance (Levenshtein Distance)
// Description: Compute the minimum number of insert, delete, or replace
// operations needed to convert word1 into word2 using dynamic programming.
// Time Complexity: O(n * m)
// Space Complexity: O(m)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <numeric>
#include <string>
#include <vector>

int minDistance(const std::string& word1, const std::string& word2) {
  size_t n = word1.size();
  size_t m = word2.size();
  std::vector<int> prev(m + 1);
  std::iota(prev.begin(), prev.end(), 0);
  std::vector<int> curr(m + 1, 0);
  for (size_t i = 1; i <= n; ++i) {
    curr[0] = static_cast<int>(i);
    for (size_t j = 1; j <= m; ++j) {
      if (word1[i - 1] == word2[j - 1]) {
        curr[j] = prev[j - 1];
      } else {
        curr[j] = 1 + std::min({prev[j - 1], prev[j], curr[j - 1]});
      }
    }
    std::swap(prev, curr);
  }
  return prev[m];
}

int main() {
  assert(minDistance("horse", "ros") == 3);
  assert(minDistance("intention", "execution") == 5);
  assert(minDistance("", "abc") == 3);
  std::cout << "All Edit Distance tests passed.\n";
  return 0;
}
