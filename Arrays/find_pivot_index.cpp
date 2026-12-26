// Problem: Find Pivot Index
// Description: Return the leftmost index where the sum of elements strictly to
// the left equals the sum strictly to the right, or -1 if none exists.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <numeric>
#include <vector>

int pivotIndex(const std::vector<int>& nums) {
  int total = std::accumulate(nums.begin(), nums.end(), 0);
  int leftSum = 0;
  for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
    if (leftSum == total - leftSum - nums[i]) {
      return i;
    }
    leftSum += nums[i];
  }
  return -1;
}

int main() {
  assert(pivotIndex({1, 7, 3, 6, 5, 6}) == 3);
  assert(pivotIndex({1, 2, 3}) == -1);
  assert(pivotIndex({2, 1, -1}) == 0);
  std::cout << "All Find Pivot Index tests passed.\n";
  return 0;
}
