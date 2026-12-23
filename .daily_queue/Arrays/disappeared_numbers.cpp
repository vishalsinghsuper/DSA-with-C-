// Problem: Find All Numbers Disappeared in an Array
// Description: Given an array of n integers in [1, n], find all integers in
// [1, n] that do not appear using in-place sign marking.
// Time Complexity: O(n)
// Space Complexity: O(1) excluding output storage

#include <cassert>
#include <cstdlib>
#include <iostream>
#include <vector>

std::vector<int> findDisappearedNumbers(std::vector<int> nums) {
  for (size_t i = 0; i < nums.size(); ++i) {
    int idx = std::abs(nums[i]) - 1;
    if (nums[idx] > 0) {
      nums[idx] = -nums[idx];
    }
  }
  std::vector<int> missing;
  for (size_t i = 0; i < nums.size(); ++i) {
    if (nums[i] > 0) {
      missing.push_back(static_cast<int>(i) + 1);
    }
  }
  return missing;
}

int main() {
  assert((findDisappearedNumbers({4, 3, 2, 7, 8, 2, 3, 1}) ==
          std::vector<int>{5, 6}));
  assert((findDisappearedNumbers({1, 1}) == std::vector<int>{2}));
  assert(findDisappearedNumbers({1, 2, 3}).empty());
  std::cout << "All Find All Numbers Disappeared in an Array tests passed.\n";
  return 0;
}
