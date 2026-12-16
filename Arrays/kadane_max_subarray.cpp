// Problem: Maximum Subarray (Kadane's Algorithm)
// Description: Find the contiguous subarray with the largest sum and return its sum.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int maxSubArray(const std::vector<int>& nums) {
  int currentSum = nums[0];
  int bestSum = nums[0];
  for (size_t i = 1; i < nums.size(); ++i) {
    currentSum = std::max(nums[i], currentSum + nums[i]);
    bestSum = std::max(bestSum, currentSum);
  }
  return bestSum;
}

int main() {
  assert(maxSubArray({-2, 1, -3, 4, -1, 2, 1, -5, 4}) == 6);
  assert(maxSubArray({1}) == 1);
  assert(maxSubArray({5, 4, -1, 7, 8}) == 23);
  assert(maxSubArray({-5, -2, -9}) == -2);
  std::cout << "All Kadane Max Subarray tests passed.\n";
  return 0;
}
