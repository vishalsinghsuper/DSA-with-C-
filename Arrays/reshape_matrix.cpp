// Problem: Reshape the Matrix
// Description: Reshape an m x n matrix into an r x c matrix preserving
// row-traversing order, or return the original matrix if impossible.
// Time Complexity: O(m * n)
// Space Complexity: O(r * c)

#include <cassert>
#include <iostream>
#include <vector>

std::vector<std::vector<int>> matrixReshape(
    const std::vector<std::vector<int>>& mat, int r, int c) {
  int m = static_cast<int>(mat.size());
  int n = static_cast<int>(mat[0].size());
  if (m * n != r * c) {
    return mat;
  }
  std::vector<std::vector<int>> result(r, std::vector<int>(c));
  for (int i = 0; i < m * n; ++i) {
    result[i / c][i % c] = mat[i / n][i % n];
  }
  return result;
}

int main() {
  assert((matrixReshape({{1, 2}, {3, 4}}, 1, 4) ==
          std::vector<std::vector<int>>{{1, 2, 3, 4}}));
  assert((matrixReshape({{1, 2}, {3, 4}}, 2, 4) ==
          std::vector<std::vector<int>>{{1, 2}, {3, 4}}));
  std::cout << "All Reshape the Matrix tests passed.\n";
  return 0;
}
