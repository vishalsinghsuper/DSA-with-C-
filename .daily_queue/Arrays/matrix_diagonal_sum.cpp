// Problem: Matrix Diagonal Sum
// Description: Compute the sum of the primary and secondary diagonals of a
// square matrix without double-counting the center element.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int diagonalSum(const std::vector<std::vector<int>>& mat) {
  int n = static_cast<int>(mat.size());
  int sum = 0;
  for (int i = 0; i < n; ++i) {
    sum += mat[i][i];
    if (i != n - 1 - i) {
      sum += mat[i][n - 1 - i];
    }
  }
  return sum;
}

int main() {
  assert(diagonalSum({{1, 2, 3}, {4, 5, 6}, {7, 8, 9}}) == 25);
  assert(diagonalSum({{1, 1, 1, 1}, {1, 1, 1, 1}, {1, 1, 1, 1}, {1, 1, 1, 1}}) ==
         8);
  assert(diagonalSum({{5}}) == 5);
  std::cout << "All Matrix Diagonal Sum tests passed.\n";
  return 0;
}
