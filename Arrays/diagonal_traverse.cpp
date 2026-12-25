// Problem: Diagonal Traverse
// Description: Return all elements of an m x n matrix traversed diagonally in
// alternating upward and downward order.
// Time Complexity: O(m * n)
// Space Complexity: O(1) excluding output storage

#include <cassert>
#include <iostream>
#include <vector>

std::vector<int> findDiagonalOrder(const std::vector<std::vector<int>>& mat) {
  int m = static_cast<int>(mat.size());
  int n = static_cast<int>(mat[0].size());
  std::vector<int> result;
  result.reserve(m * n);
  int r = 0;
  int c = 0;
  bool goingUp = true;
  for (int i = 0; i < m * n; ++i) {
    result.push_back(mat[r][c]);
    if (goingUp) {
      if (c == n - 1) {
        ++r;
        goingUp = false;
      } else if (r == 0) {
        ++c;
        goingUp = false;
      } else {
        --r;
        ++c;
      }
    } else {
      if (r == m - 1) {
        ++c;
        goingUp = true;
      } else if (c == 0) {
        ++r;
        goingUp = true;
      } else {
        ++r;
        --c;
      }
    }
  }
  return result;
}

int main() {
  assert((findDiagonalOrder({{1, 2, 3}, {4, 5, 6}, {7, 8, 9}}) ==
          std::vector<int>{1, 2, 4, 7, 5, 3, 6, 8, 9}));
  assert((findDiagonalOrder({{1, 2}, {3, 4}}) ==
          std::vector<int>{1, 2, 3, 4}));
  std::cout << "All Diagonal Traverse tests passed.\n";
  return 0;
}
