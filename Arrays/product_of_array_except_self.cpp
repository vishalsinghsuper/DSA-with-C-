// Problem: Product of Array Except Self
// Description: Given an integer array nums, return an array answer such that
// answer[i] is equal to the product of all the elements of nums except nums[i]
// without using division.
// Time Complexity: O(n)
// Space Complexity: O(1) extra space (excluding output array)

#include <cassert>
#include <iostream>
#include <vector>

std::vector<int> productExceptSelf(const std::vector<int>& nums) {
  int n = static_cast<int>(nums.size());
  std::vector<int> result(n, 1);

  int prefix = 1;
  for (int i = 0; i < n; ++i) {
    result[i] = prefix;
    prefix *= nums[i];
  }

  int suffix = 1;
  for (int i = n - 1; i >= 0; --i) {
    result[i] *= suffix;
    suffix *= nums[i];
  }

  return result;
}

int main() {
  assert((productExceptSelf({1, 2, 3, 4}) == std::vector<int>{24, 12, 8, 6}));
  assert((productExceptSelf({-1, 1, 0, -3, 3}) == std::vector<int>{0, 0, 9, 0, 0}));
  assert((productExceptSelf({5, 2}) == std::vector<int>{2, 5}));
  std::cout << "All Product of Array Except Self tests passed.\n";
  return 0;
}
