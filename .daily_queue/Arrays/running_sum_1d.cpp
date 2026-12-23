// Problem: Running Sum of 1D Array
// Description: Return the prefix sum array where result[i] is the sum of
// elements from index 0 through i.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <vector>

std::vector<int> runningSum(const std::vector<int>& nums) {
  std::vector<int> result;
  result.reserve(nums.size());
  int sum = 0;
  for (int x : nums) {
    sum += x;
    result.push_back(sum);
  }
  return result;
}

int main() {
  assert((runningSum({1, 2, 3, 4}) == std::vector<int>{1, 3, 6, 10}));
  assert((runningSum({1, 1, 1, 1, 1}) == std::vector<int>{1, 2, 3, 4, 5}));
  assert((runningSum({3, 1, 2, 10, 1}) == std::vector<int>{3, 4, 6, 16, 17}));
  std::cout << "All Running Sum of 1D Array tests passed.\n";
  return 0;
}
