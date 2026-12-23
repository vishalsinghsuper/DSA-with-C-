// Problem: Split Array Into Two Equal Sum Parts
// Description: Determine whether an array can be partitioned at some index
// such that the left and right subarray sums are equal.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <numeric>
#include <vector>

bool canSplitEqualSum(const std::vector<int>& nums) {
  long long total = std::accumulate(nums.begin(), nums.end(), 0LL);
  long long prefix = 0;
  for (size_t i = 0; i + 1 < nums.size(); ++i) {
    prefix += nums[i];
    if (prefix * 2 == total) {
      return true;
    }
  }
  return false;
}

int main() {
  assert(canSplitEqualSum({1, 2, 3, 6}) == true);
  assert(canSplitEqualSum({1, 2, 3, 4}) == false);
  assert(canSplitEqualSum({10, -10, 5, -5}) == true);
  std::cout << "All Split Array Into Two Equal Sum Parts tests passed.\n";
  return 0;
}
