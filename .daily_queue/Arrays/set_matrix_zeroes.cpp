// Problem: Set Matrix Zeroes
// Description: If an element in an m x n matrix is 0, set its entire row and
// column to 0 in place using the first row and column as markers.
// Time Complexity: O(m * n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

void setZeroes(std::vector<std::vector<int>>& matrix) {
  int m = static_cast<int>(matrix.size());
  int n = static_cast<int>(matrix[0].size());
  bool firstRowZero = false;
  bool firstColZero = false;
  for (int c = 0; c < n; ++c) {
    if (matrix[0][c] == 0) {
      firstRowZero = true;
    }
  }
  for (int r = 0; r < m; ++r) {
    if (matrix[r][0] == 0) {
      firstColZero = true;
    }
  }
  for (int r = 1; r < m; ++r) {
    for (int c = 1; c < n; ++c) {
      if (matrix[r][c] == 0) {
        matrix[r][0] = 0;
        matrix[0][c] = 0;
      }
    }
  }
  for (int r = 1; r < m; ++r) {
    for (int c = 1; c < n; ++c) {
      if (matrix[r][0] == 0 || matrix[0][c] == 0) {
        matrix[r][c] = 0;
      }
    }
  }
  if (firstRowZero) {
    for (int c = 0; c < n; ++c) {
      matrix[0][c] = 0;
    }
  }
  if (firstColZero) {
    for (int r = 0; r < m; ++r) {
      matrix[r][0] = 0;
    }
  }
}

int main() {
  std::vector<std::vector<int>> a{{1, 1, 1}, {1, 0, 1}, {1, 1, 1}};
  setZeroes(a);
  assert((a == std::vector<std::vector<int>>{{1, 0, 1}, {0, 0, 0}, {1, 0, 1}}));

  std::vector<std::vector<int>> b{{0, 1, 2, 0}, {3, 4, 5, 2}, {1, 3, 1, 5}};
  setZeroes(b);
  assert((b == std::vector<std::vector<int>>{
                   {0, 0, 0, 0}, {0, 4, 5, 0}, {0, 3, 1, 0}}));
  std::cout << "All Set Matrix Zeroes tests passed.\n";
  return 0;
}
