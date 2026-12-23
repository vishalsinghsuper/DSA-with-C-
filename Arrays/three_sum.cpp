// Problem: 3Sum
// Description: Return all unique triplets in an integer array whose sum equals
// zero using sorting and two pointers.
// Time Complexity: O(n^2)
// Space Complexity: O(1) excluding output storage

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

std::vector<std::vector<int>> threeSum(std::vector<int> nums) {
  std::sort(nums.begin(), nums.end());
  std::vector<std::vector<int>> result;
  int n = static_cast<int>(nums.size());
  for (int i = 0; i < n - 2; ++i) {
    if (i > 0 && nums[i] == nums[i - 1]) {
      continue;
    }
    if (nums[i] > 0) {
      break;
    }
    int left = i + 1;
    int right = n - 1;
    while (left < right) {
      int sum = nums[i] + nums[left] + nums[right];
      if (sum < 0) {
        ++left;
      } else if (sum > 0) {
        --right;
      } else {
        result.push_back({nums[i], nums[left], nums[right]});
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
  return result;
}

int main() {
  std::vector<std::vector<int>> expected1{{-1, -1, 2}, {-1, 0, 1}};
  assert(threeSum({-1, 0, 1, 2, -1, -4}) == expected1);
  assert(threeSum({0, 1, 1}).empty());
  std::vector<std::vector<int>> expected3{{0, 0, 0}};
  assert(threeSum({0, 0, 0, 0}) == expected3);
  std::cout << "All 3Sum tests passed.\n";
  return 0;
}
