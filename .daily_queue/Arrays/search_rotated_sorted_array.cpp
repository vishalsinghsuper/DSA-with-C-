// Problem: Search in Rotated Sorted Array
// Description: Search for target in a distinct sorted array rotated at an
// unknown pivot using modified binary search.
// Time Complexity: O(log n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int searchRotated(const std::vector<int>& nums, int target) {
  int left = 0;
  int right = static_cast<int>(nums.size()) - 1;
  while (left <= right) {
    int mid = left + (right - left) / 2;
    if (nums[mid] == target) {
      return mid;
    }
    if (nums[left] <= nums[mid]) {
      if (nums[left] <= target && target < nums[mid]) {
        right = mid - 1;
      } else {
        left = mid + 1;
      }
    } else {
      if (nums[mid] < target && target <= nums[right]) {
        left = mid + 1;
      } else {
        right = mid - 1;
      }
    }
  }
  return -1;
}

int main() {
  assert(searchRotated({4, 5, 6, 7, 0, 1, 2}, 0) == 4);
  assert(searchRotated({4, 5, 6, 7, 0, 1, 2}, 3) == -1);
  assert(searchRotated({1}, 0) == -1);
  assert(searchRotated({1}, 1) == 0);
  std::cout << "All Search in Rotated Sorted Array tests passed.\n";
  return 0;
}
