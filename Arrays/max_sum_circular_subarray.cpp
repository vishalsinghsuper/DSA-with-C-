// Problem: Maximum Sum Circular Subarray
// Description: Find the maximum possible sum of a non-empty subarray in a
// circular integer array using Kadane's algorithm for both max and min sums.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int maxSubarraySumCircular(const std::vector<int>& nums) {
  int total = 0;
  int curMax = 0;
  int maxSum = nums[0];
  int curMin = 0;
  int minSum = nums[0];
  for (int x : nums) {
    curMax = std::max(x, curMax + x);
    maxSum = std::max(maxSum, curMax);
    curMin = std::min(x, curMin + x);
    minSum = std::min(minSum, curMin);
    total += x;
  }
  if (maxSum < 0) {
    return maxSum;
  }
  return std::max(maxSum, total - minSum);
}

int main() {
  assert(maxSubarraySumCircular({1, -2, 3, -2}) == 3);
  assert(maxSubarraySumCircular({5, -3, 5}) == 10);
  assert(maxSubarraySumCircular({-3, -2, -3}) == -2);
  std::cout << "All Maximum Sum Circular Subarray tests passed.\n";
  return 0;
}
