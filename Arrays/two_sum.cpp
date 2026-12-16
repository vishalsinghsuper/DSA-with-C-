// Problem: Two Sum
// Description: Given an integer array nums and an integer target, return the
// indices of the two numbers that add up to target.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>

std::vector<int> twoSum(const std::vector<int>& nums, int target) {
  std::unordered_map<int, int> seen;
  for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
    int complement = target - nums[i];
    auto it = seen.find(complement);
    if (it != seen.end()) {
      return {it->second, i};
    }
    seen[nums[i]] = i;
  }
  return {};
}

int main() {
  assert((twoSum({2, 7, 11, 15}, 9) == std::vector<int>{0, 1}));
  assert((twoSum({3, 2, 4}, 6) == std::vector<int>{1, 2}));
  assert((twoSum({3, 3}, 6) == std::vector<int>{0, 1}));
  std::cout << "All Two Sum tests passed.\n";
  return 0;
}
