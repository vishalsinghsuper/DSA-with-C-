// Problem: Shortest Unsorted Continuous Subarray
// Description: Find the length of the shortest continuous subarray that, if
// sorted, makes the entire array sorted in ascending order.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <limits>
#include <vector>

int findUnsortedSubarray(const std::vector<int>& nums) {
  int n = static_cast<int>(nums.size());
  int maxSeen = std::numeric_limits<int>::min();
  int right = -1;
  for (int i = 0; i < n; ++i) {
    if (nums[i] < maxSeen) {
      right = i;
    } else {
      maxSeen = nums[i];
    }
  }
  if (right == -1) {
    return 0;
  }
  int minSeen = std::numeric_limits<int>::max();
  int left = -1;
  for (int i = n - 1; i >= 0; --i) {
    if (nums[i] > minSeen) {
      left = i;
    } else {
      minSeen = nums[i];
    }
  }
  return right - left + 1;
}

int main() {
  assert(findUnsortedSubarray({2, 6, 4, 8, 10, 9, 15}) == 5);
  assert(findUnsortedSubarray({1, 2, 3, 4}) == 0);
  assert(findUnsortedSubarray({1}) == 0);
  std::cout << "All Shortest Unsorted Continuous Subarray tests passed.\n";
  return 0;
}
