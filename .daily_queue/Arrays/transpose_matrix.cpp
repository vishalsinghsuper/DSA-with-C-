// Problem: Transpose Matrix
// Description: Return the transpose of an m x n matrix.
// Time Complexity: O(m * n)
// Space Complexity: O(m * n)

#include <cassert>
#include <iostream>
#include <vector>

std::vector<std::vector<int>> transpose(
    const std::vector<std::vector<int>>& matrix) {
  int m = static_cast<int>(matrix.size());
  int n = static_cast<int>(matrix[0].size());
  std::vector<std::vector<int>> result(n, std::vector<int>(m));
  for (int r = 0; r < m; ++r) {
    for (int c = 0; c < n; ++c) {
      result[c][r] = matrix[r][c];
    }
  }
  return result;
}

int main() {
  assert((transpose({{1, 2, 3}, {4, 5, 6}}) ==
          std::vector<std::vector<int>>{{1, 4}, {2, 5}, {3, 6}}));
  assert((transpose({{1, 2}, {3, 4}}) ==
          std::vector<std::vector<int>>{{1, 3}, {2, 4}}));
  std::cout << "All Transpose Matrix tests passed.\n";
  return 0;
}
