// Problem: Search Insert Position
// Description: Given a sorted array of distinct integers and a target, return
// the index if found or the index where it would be inserted in order.
// Time Complexity: O(log n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int searchInsert(const std::vector<int>& nums, int target) {
  int left = 0;
  int right = static_cast<int>(nums.size()) - 1;
  while (left <= right) {
    int mid = left + (right - left) / 2;
    if (nums[mid] == target) {
      return mid;
    } else if (nums[mid] < target) {
      left = mid + 1;
    } else {
      right = mid - 1;
    }
  }
  return left;
}

int main() {
  assert(searchInsert({1, 3, 5, 6}, 5) == 2);
  assert(searchInsert({1, 3, 5, 6}, 2) == 1);
  assert(searchInsert({1, 3, 5, 6}, 7) == 4);
  assert(searchInsert({1, 3, 5, 6}, 0) == 0);
  std::cout << "All Search Insert Position tests passed.\n";
  return 0;
}
