// Problem: Binary Search
// Description: Given a sorted array of integers nums and a target value,
// return the index of target if found, otherwise return -1.
// Time Complexity: O(log n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int binarySearch(const std::vector<int>& nums, int target) {
  int left = 0;
  int right = static_cast<int>(nums.size()) - 1;
  while (left <= right) {
    int mid = left + (right - left) / 2;
    if (nums[mid] == target) {
      return mid;
    }
    if (nums[mid] < target) {
      left = mid + 1;
    } else {
      right = mid - 1;
    }
  }
  return -1;
}

int main() {
  assert(binarySearch({-1, 0, 3, 5, 9, 12}, 9) == 4);
  assert(binarySearch({-1, 0, 3, 5, 9, 12}, 2) == -1);
  assert(binarySearch({5}, 5) == 0);
  assert(binarySearch({}, 1) == -1);
  std::cout << "All Binary Search tests passed.\n";
  return 0;
}
