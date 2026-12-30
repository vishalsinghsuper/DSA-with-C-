// Problem: Unique Paths
// Description: Count the number of distinct paths from top-left to
// bottom-right of an m x n grid moving only right or down using 1D DP.
// Time Complexity: O(m * n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <vector>

int uniquePaths(int m, int n) {
  if (m <= 0 || n <= 0) {
    return 0;
  }
  std::vector<int> dp(n, 1);
  for (int row = 1; row < m; ++row) {
    for (int col = 1; col < n; ++col) {
      dp[col] += dp[col - 1];
    }
  }
  return dp[n - 1];
}

int main() {
  assert(uniquePaths(3, 7) == 28);
  assert(uniquePaths(3, 2) == 3);
  assert(uniquePaths(1, 5) == 1);
  assert(uniquePaths(5, 1) == 1);
  assert(uniquePaths(3, 3) == 6);

  std::cout << "All Unique Paths tests passed.\n";
  return 0;
}
