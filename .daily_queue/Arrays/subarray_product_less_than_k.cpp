// Problem: Subarray Product Less Than K
// Description: Count contiguous subarrays of positive integers whose product
// is strictly less than k using a sliding window.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int numSubarrayProductLessThanK(const std::vector<int>& nums, int k) {
  if (k <= 1) {
    return 0;
  }
  long long product = 1;
  int left = 0;
  int count = 0;
  for (int right = 0; right < static_cast<int>(nums.size()); ++right) {
    product *= nums[right];
    while (product >= k) {
      product /= nums[left++];
    }
    count += right - left + 1;
  }
  return count;
}

int main() {
  assert(numSubarrayProductLessThanK({10, 5, 2, 6}, 100) == 8);
  assert(numSubarrayProductLessThanK({1, 2, 3}, 0) == 0);
  assert(numSubarrayProductLessThanK({1, 1, 1}, 2) == 6);
  std::cout << "All Subarray Product Less Than K tests passed.\n";
  return 0;
}
