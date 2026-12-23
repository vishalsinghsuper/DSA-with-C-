// Problem: First Missing Positive
// Description: Find the smallest missing positive integer in an unsorted array
// using cyclic index placement in place.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int firstMissingPositive(std::vector<int> nums) {
  int n = static_cast<int>(nums.size());
  for (int i = 0; i < n; ++i) {
    while (nums[i] >= 1 && nums[i] <= n && nums[nums[i] - 1] != nums[i]) {
      std::swap(nums[i], nums[nums[i] - 1]);
    }
  }
  for (int i = 0; i < n; ++i) {
    if (nums[i] != i + 1) {
      return i + 1;
    }
  }
  return n + 1;
}

int main() {
  assert(firstMissingPositive({1, 2, 0}) == 3);
  assert(firstMissingPositive({3, 4, -1, 1}) == 2);
  assert(firstMissingPositive({7, 8, 9, 11, 12}) == 1);
  assert(firstMissingPositive({1, 2, 3}) == 4);
  std::cout << "All First Missing Positive tests passed.\n";
  return 0;
}
