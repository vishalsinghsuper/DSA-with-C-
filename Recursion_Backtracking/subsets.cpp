// Problem: Subsets
// Description: Generate all distinct subsets (the power set) of an array of
// unique integers using backtracking.
// Time Complexity: O(n * 2^n)
// Space Complexity: O(n) auxiliary recursion space (excluding output)

#include <cassert>
#include <iostream>
#include <vector>

void backtrackSubsets(const std::vector<int>& nums, std::size_t index,
                      std::vector<int>& current,
                      std::vector<std::vector<int>>& result) {
  result.push_back(current);
  for (std::size_t i = index; i < nums.size(); ++i) {
    current.push_back(nums[i]);
    backtrackSubsets(nums, i + 1, current, result);
    current.pop_back();
  }
}

std::vector<std::vector<int>> subsets(const std::vector<int>& nums) {
  std::vector<std::vector<int>> result;
  std::vector<int> current;
  backtrackSubsets(nums, 0, current, result);
  return result;
}

int main() {
  std::vector<std::vector<int>> res1 = subsets({1, 2, 3});
  std::vector<std::vector<int>> expected1 = {
      {}, {1}, {1, 2}, {1, 2, 3}, {1, 3}, {2}, {2, 3}, {3}};
  assert(res1 == expected1);

  std::vector<std::vector<int>> res2 = subsets({0});
  std::vector<std::vector<int>> expected2 = {{}, {0}};
  assert(res2 == expected2);

  std::vector<std::vector<int>> res3 = subsets({});
  std::vector<std::vector<int>> expected3 = {{}};
  assert(res3 == expected3);

  std::cout << "All Subsets tests passed.\n";
  return 0;
}
