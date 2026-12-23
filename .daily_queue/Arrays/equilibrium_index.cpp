// Problem: Array Equilibrium Index
// Description: Return all indices where the sum of elements on the left equals
// the sum of elements on the right.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <numeric>
#include <vector>

std::vector<int> equilibriumIndices(const std::vector<int>& nums) {
  std::vector<int> result;
  long long total = std::accumulate(nums.begin(), nums.end(), 0LL);
  long long left = 0;
  for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
    long long right = total - left - nums[i];
    if (left == right) {
      result.push_back(i);
    }
    left += nums[i];
  }
  return result;
}

int main() {
  assert((equilibriumIndices({-7, 1, 5, 2, -4, 3, 0}) ==
          std::vector<int>{3, 6}));
  assert(equilibriumIndices({1, 2, 3}).empty());
  assert((equilibriumIndices({0, 0, 0}) == std::vector<int>{0, 1, 2}));
  std::cout << "All Array Equilibrium Index tests passed.\n";
  return 0;
}
