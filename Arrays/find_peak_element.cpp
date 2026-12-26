// Problem: Find Peak Element
// Description: Return the index of any element strictly greater than its
// neighbors using binary search.
// Time Complexity: O(log n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int findPeakElement(const std::vector<int>& nums) {
  int left = 0;
  int right = static_cast<int>(nums.size()) - 1;
  while (left < right) {
    int mid = left + (right - left) / 2;
    if (nums[mid] < nums[mid + 1]) {
      left = mid + 1;
    } else {
      right = mid;
    }
  }
  return left;
}

int main() {
  assert(findPeakElement({1, 2, 3, 1}) == 2);
  int p = findPeakElement({1, 2, 1, 3, 5, 6, 4});
  assert(p == 1 || p == 5);
  assert(findPeakElement({10}) == 0);
  std::cout << "All Find Peak Element tests passed.\n";
  return 0;
}
