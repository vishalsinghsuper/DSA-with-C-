// Problem: Spiral Matrix
// Description: Return all elements of an m x n matrix in clockwise spiral
// order.
// Time Complexity: O(m * n)
// Space Complexity: O(1) excluding output storage

#include <cassert>
#include <iostream>
#include <vector>

std::vector<int> spiralOrder(const std::vector<std::vector<int>>& matrix) {
  std::vector<int> result;
  if (matrix.empty() || matrix[0].empty()) {
    return result;
  }
  int top = 0;
  int bottom = static_cast<int>(matrix.size()) - 1;
  int left = 0;
  int right = static_cast<int>(matrix[0].size()) - 1;
  while (top <= bottom && left <= right) {
    for (int c = left; c <= right; ++c) {
      result.push_back(matrix[top][c]);
    }
    ++top;
    for (int r = top; r <= bottom; ++r) {
      result.push_back(matrix[r][right]);
    }
    --right;
    if (top <= bottom) {
      for (int c = right; c >= left; --c) {
        result.push_back(matrix[bottom][c]);
      }
      --bottom;
    }
    if (left <= right) {
      for (int r = bottom; r >= top; --r) {
        result.push_back(matrix[r][left]);
      }
      ++left;
    }
  }
  return result;
}

int main() {
  assert((spiralOrder({{1, 2, 3}, {4, 5, 6}, {7, 8, 9}}) ==
          std::vector<int>{1, 2, 3, 6, 9, 8, 7, 4, 5}));
  assert((spiralOrder({{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}}) ==
          std::vector<int>{1, 2, 3, 4, 8, 12, 11, 10, 9, 5, 6, 7}));
  std::cout << "All Spiral Matrix tests passed.\n";
  return 0;
}
