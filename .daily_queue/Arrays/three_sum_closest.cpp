// Problem: 3Sum Closest
// Description: Find three integers in an array such that their sum is closest
// to target and return that sum.
// Time Complexity: O(n^2)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <cstdlib>
#include <iostream>
#include <vector>

int threeSumClosest(std::vector<int> nums, int target) {
  std::sort(nums.begin(), nums.end());
  int n = static_cast<int>(nums.size());
  int best = nums[0] + nums[1] + nums[2];
  for (int i = 0; i < n - 2; ++i) {
    int left = i + 1;
    int right = n - 1;
    while (left < right) {
      int sum = nums[i] + nums[left] + nums[right];
      if (std::abs(sum - target) < std::abs(best - target)) {
        best = sum;
      }
      if (sum < target) {
        ++left;
      } else if (sum > target) {
        --right;
      } else {
        return sum;
      }
    }
  }
  return best;
}

int main() {
  assert(threeSumClosest({-1, 2, 1, -4}, 1) == 2);
  assert(threeSumClosest({0, 0, 0}, 1) == 0);
  assert(threeSumClosest({1, 1, 1, 0}, -100) == 2);
  std::cout << "All 3Sum Closest tests passed.\n";
  return 0;
}
