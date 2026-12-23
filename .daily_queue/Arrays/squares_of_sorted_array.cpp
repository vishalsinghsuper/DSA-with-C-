// Problem: Squares of a Sorted Array
// Description: Given a non-decreasing integer array, return an array of the
// squares of each number sorted in non-decreasing order using two pointers.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <cstdlib>
#include <iostream>
#include <vector>

std::vector<int> sortedSquares(const std::vector<int>& nums) {
  int n = static_cast<int>(nums.size());
  std::vector<int> result(n);
  int left = 0;
  int right = n - 1;
  int pos = n - 1;
  while (left <= right) {
    int lVal = nums[left] * nums[left];
    int rVal = nums[right] * nums[right];
    if (lVal > rVal) {
      result[pos--] = lVal;
      ++left;
    } else {
      result[pos--] = rVal;
      --right;
    }
  }
  return result;
}

int main() {
  assert((sortedSquares({-4, -1, 0, 3, 10}) ==
          std::vector<int>{0, 1, 9, 16, 100}));
  assert((sortedSquares({-7, -3, 2, 3, 11}) ==
          std::vector<int>{4, 9, 9, 49, 121}));
  assert((sortedSquares({-5}) == std::vector<int>{25}));
  std::cout << "All Squares of a Sorted Array tests passed.\n";
  return 0;
}
