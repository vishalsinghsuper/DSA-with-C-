// Problem: Maximum Product Subarray
// Description: Find the contiguous subarray within an integer array that has
// the largest product by tracking both running min and max products.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int maxProduct(const std::vector<int>& nums) {
  int best = nums[0];
  int curMax = nums[0];
  int curMin = nums[0];
  for (size_t i = 1; i < nums.size(); ++i) {
    int x = nums[i];
    if (x < 0) {
      std::swap(curMax, curMin);
    }
    curMax = std::max(x, curMax * x);
    curMin = std::min(x, curMin * x);
    best = std::max(best, curMax);
  }
  return best;
}

int main() {
  assert(maxProduct({2, 3, -2, 4}) == 6);
  assert(maxProduct({-2, 0, -1}) == 0);
  assert(maxProduct({-2, 3, -4}) == 24);
  assert(maxProduct({-5}) == -5);
  std::cout << "All Maximum Product Subarray tests passed.\n";
  return 0;
}
