// Problem: Minimum Size Subarray Sum
// Description: Given an array of positive integers and a target, find the
// minimal length of a contiguous subarray with sum >= target.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <limits>
#include <vector>

int minSubArrayLen(int target, const std::vector<int>& nums) {
  int left = 0;
  int sum = 0;
  int best = std::numeric_limits<int>::max();
  for (int right = 0; right < static_cast<int>(nums.size()); ++right) {
    sum += nums[right];
    while (sum >= target) {
      best = std::min(best, right - left + 1);
      sum -= nums[left++];
    }
  }
  return (best == std::numeric_limits<int>::max()) ? 0 : best;
}

int main() {
  assert(minSubArrayLen(7, {2, 3, 1, 2, 4, 3}) == 2);
  assert(minSubArrayLen(4, {1, 4, 4}) == 1);
  assert(minSubArrayLen(11, {1, 1, 1, 1, 1, 1, 1, 1}) == 0);
  std::cout << "All Minimum Size Subarray Sum tests passed.\n";
  return 0;
}
