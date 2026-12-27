// Problem: Find First and Last Position of Element in Sorted Array
// Description: Find the starting and ending index of a target value in a
// sorted array using two binary searches.
// Time Complexity: O(log n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int lowerBound(const std::vector<int>& nums, int target) {
  int left = 0;
  int right = static_cast<int>(nums.size());
  while (left < right) {
    int mid = left + (right - left) / 2;
    if (nums[mid] < target) {
      left = mid + 1;
    } else {
      right = mid;
    }
  }
  return left;
}

std::vector<int> searchRange(const std::vector<int>& nums, int target) {
  int start = lowerBound(nums, target);
  if (start == static_cast<int>(nums.size()) || nums[start] != target) {
    return {-1, -1};
  }
  int end = lowerBound(nums, target + 1) - 1;
  return {start, end};
}

int main() {
  assert((searchRange({5, 7, 7, 8, 8, 10}, 8) == std::vector<int>{3, 4}));
  assert((searchRange({5, 7, 7, 8, 8, 10}, 6) == std::vector<int>{-1, -1}));
  assert((searchRange({}, 0) == std::vector<int>{-1, -1}));
  std::cout << "All Find First and Last Position tests passed.\n";
  return 0;
}
