// Problem: Find Minimum in Rotated Sorted Array
// Description: Return the minimum element of a rotated sorted array with
// unique elements using binary search.
// Time Complexity: O(log n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int findMin(const std::vector<int>& nums) {
  int left = 0;
  int right = static_cast<int>(nums.size()) - 1;
  while (left < right) {
    int mid = left + (right - left) / 2;
    if (nums[mid] > nums[right]) {
      left = mid + 1;
    } else {
      right = mid;
    }
  }
  return nums[left];
}

int main() {
  assert(findMin({3, 4, 5, 1, 2}) == 1);
  assert(findMin({4, 5, 6, 7, 0, 1, 2}) == 0);
  assert(findMin({11, 13, 15, 17}) == 11);
  assert(findMin({2, 1}) == 1);
  std::cout << "All Find Minimum in Rotated Sorted Array tests passed.\n";
  return 0;
}
