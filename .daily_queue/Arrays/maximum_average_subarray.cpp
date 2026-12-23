// Problem: Maximum Average Subarray I
// Description: Find the contiguous subarray of length k that has the maximum
// average value using a fixed sliding window.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <cmath>
#include <iostream>
#include <vector>

double findMaxAverage(const std::vector<int>& nums, int k) {
  int windowSum = 0;
  for (int i = 0; i < k; ++i) {
    windowSum += nums[i];
  }
  int bestSum = windowSum;
  for (int i = k; i < static_cast<int>(nums.size()); ++i) {
    windowSum += nums[i] - nums[i - k];
    bestSum = std::max(bestSum, windowSum);
  }
  return static_cast<double>(bestSum) / k;
}

int main() {
  assert(std::abs(findMaxAverage({1, 12, -5, -6, 50, 3}, 4) - 12.75) < 1e-6);
  assert(std::abs(findMaxAverage({5}, 1) - 5.0) < 1e-6);
  std::cout << "All Maximum Average Subarray I tests passed.\n";
  return 0;
}
