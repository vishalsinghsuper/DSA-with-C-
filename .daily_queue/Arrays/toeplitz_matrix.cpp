// Problem: Toeplitz Matrix
// Description: Return true if every diagonal from top-left to bottom-right has
// identical elements.
// Time Complexity: O(m * n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

bool isToeplitzMatrix(const std::vector<std::vector<int>>& matrix) {
  for (size_t r = 1; r < matrix.size(); ++r) {
    for (size_t c = 1; c < matrix[0].size(); ++c) {
      if (matrix[r][c] != matrix[r - 1][c - 1]) {
        return false;
      }
    }
  }
  return true;
}

int main() {
  assert(isToeplitzMatrix({{1, 2, 3, 4}, {5, 1, 2, 3}, {9, 5, 1, 2}}) == true);
  assert(isToeplitzMatrix({{1, 2}, {2, 2}}) == false);
  std::cout << "All Toeplitz Matrix tests passed.\n";
  return 0;
}
