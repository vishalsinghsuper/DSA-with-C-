// Problem: Monotonic Array
// Description: Return true if an array is entirely non-decreasing or entirely
// non-increasing.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

bool isMonotonic(const std::vector<int>& nums) {
  bool nonDecreasing = true;
  bool nonIncreasing = true;
  for (size_t i = 1; i < nums.size(); ++i) {
    if (nums[i] < nums[i - 1]) {
      nonDecreasing = false;
    }
    if (nums[i] > nums[i - 1]) {
      nonIncreasing = false;
    }
  }
  return nonDecreasing || nonIncreasing;
}

int main() {
  assert(isMonotonic({1, 2, 2, 3}) == true);
  assert(isMonotonic({6, 5, 4, 4}) == true);
  assert(isMonotonic({1, 3, 2}) == false);
  assert(isMonotonic({7}) == true);
  std::cout << "All Monotonic Array tests passed.\n";
  return 0;
}
