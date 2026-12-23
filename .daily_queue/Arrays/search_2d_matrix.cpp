// Problem: Search a 2D Matrix
// Description: Search for a target in a row-sorted matrix where each row's
// first integer is greater than the previous row's last integer.
// Time Complexity: O(log(m * n))
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

bool searchMatrix(const std::vector<std::vector<int>>& matrix, int target) {
  int m = static_cast<int>(matrix.size());
  int n = static_cast<int>(matrix[0].size());
  int left = 0;
  int right = m * n - 1;
  while (left <= right) {
    int mid = left + (right - left) / 2;
    int value = matrix[mid / n][mid % n];
    if (value == target) {
      return true;
    } else if (value < target) {
      left = mid + 1;
    } else {
      right = mid - 1;
    }
  }
  return false;
}

int main() {
  std::vector<std::vector<int>> mat{
      {1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 60}};
  assert(searchMatrix(mat, 3) == true);
  assert(searchMatrix(mat, 13) == false);
  assert(searchMatrix(mat, 60) == true);
  std::cout << "All Search a 2D Matrix tests passed.\n";
  return 0;
}
