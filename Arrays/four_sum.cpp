// Problem: 4Sum
// Description: Return all unique quadruplets in an array whose sum equals
// target using sorting and two pointers with 64-bit arithmetic.
// Time Complexity: O(n^3)
// Space Complexity: O(1) excluding output storage

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

std::vector<std::vector<int>> fourSum(std::vector<int> nums, int target) {
  std::sort(nums.begin(), nums.end());
  std::vector<std::vector<int>> result;
  int n = static_cast<int>(nums.size());
  for (int i = 0; i < n - 3; ++i) {
    if (i > 0 && nums[i] == nums[i - 1]) {
      continue;
    }
    for (int j = i + 1; j < n - 2; ++j) {
      if (j > i + 1 && nums[j] == nums[j - 1]) {
        continue;
      }
      int left = j + 1;
      int right = n - 1;
      while (left < right) {
        long long sum = static_cast<long long>(nums[i]) + nums[j] +
                        nums[left] + nums[right];
        if (sum < target) {
          ++left;
        } else if (sum > target) {
          --right;
        } else {
          result.push_back({nums[i], nums[j], nums[left], nums[right]});
          while (left < right && nums[left] == nums[left + 1]) {
            ++left;
          }
          while (left < right && nums[right] == nums[right - 1]) {
            --right;
          }
          ++left;
          --right;
        }
      }
    }
  }
  return result;
}

int main() {
  std::vector<std::vector<int>> expected{
      {-2, -1, 1, 2}, {-2, 0, 0, 2}, {-1, 0, 0, 1}};
  assert(fourSum({1, 0, -1, 0, -2, 2}, 0) == expected);
  assert((fourSum({2, 2, 2, 2, 2}, 8) ==
          std::vector<std::vector<int>>{{2, 2, 2, 2}}));
  std::cout << "All 4Sum tests passed.\n";
  return 0;
}
