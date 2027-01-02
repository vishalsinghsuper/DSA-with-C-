// Problem: Rotate Image
// Description: Rotate an n x n matrix 90 degrees clockwise in place by
// transposing and reversing each row.
// Time Complexity: O(n^2)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

void rotateImage(std::vector<std::vector<int>>& matrix) {
  int n = static_cast<int>(matrix.size());
  for (int i = 0; i < n; ++i) {
    for (int j = i + 1; j < n; ++j) {
      std::swap(matrix[i][j], matrix[j][i]);
    }
  }
  for (int i = 0; i < n; ++i) {
    std::reverse(matrix[i].begin(), matrix[i].end());
  }
}

int main() {
  std::vector<std::vector<int>> m{{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
  rotateImage(m);
  std::vector<std::vector<int>> expected{{7, 4, 1}, {8, 5, 2}, {9, 6, 3}};
  assert(m == expected);
  std::cout << "All Rotate Image tests passed.\n";
  return 0;
}
