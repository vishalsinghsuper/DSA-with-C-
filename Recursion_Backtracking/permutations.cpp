// Problem: Permutations
// Description: Generate all permutations of an array of distinct integers
// using in-place backtracking.
// Time Complexity: O(n * n!)
// Space Complexity: O(n) auxiliary recursion space (excluding output)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

void backtrackPermute(std::vector<int>& nums, std::size_t index,
                      std::vector<std::vector<int>>& result) {
  if (index == nums.size()) {
    result.push_back(nums);
    return;
  }
  for (std::size_t i = index; i < nums.size(); ++i) {
    std::swap(nums[index], nums[i]);
    backtrackPermute(nums, index + 1, result);
    std::swap(nums[index], nums[i]);
  }
}

std::vector<std::vector<int>> permute(std::vector<int> nums) {
  std::vector<std::vector<int>> result;
  backtrackPermute(nums, 0, result);
  return result;
}

int main() {
  std::vector<std::vector<int>> res1 = permute({1, 2, 3});
  std::sort(res1.begin(), res1.end());
  std::vector<std::vector<int>> expected1 = {
      {1, 2, 3}, {1, 3, 2}, {2, 1, 3}, {2, 3, 1}, {3, 1, 2}, {3, 2, 1}};
  assert(res1 == expected1);

  std::vector<std::vector<int>> res2 = permute({0, 1});
  std::sort(res2.begin(), res2.end());
  std::vector<std::vector<int>> expected2 = {{0, 1}, {1, 0}};
  assert(res2 == expected2);

  std::vector<std::vector<int>> res3 = permute({7});
  assert((res3 == std::vector<std::vector<int>>{{7}}));

  std::cout << "All Permutations tests passed.\n";
  return 0;
}
