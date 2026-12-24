// Problem: Check if Array Is Sorted and Rotated
// Description: Return true if an array was originally sorted in non-decreasing
// order and then rotated some number of positions.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

bool checkSortedRotated(const std::vector<int>& nums) {
  int n = static_cast<int>(nums.size());
  int drops = 0;
  for (int i = 0; i < n; ++i) {
    if (nums[i] > nums[(i + 1) % n]) {
      ++drops;
      if (drops > 1) {
        return false;
      }
    }
  }
  return true;
}

int main() {
  assert(checkSortedRotated({3, 4, 5, 1, 2}) == true);
  assert(checkSortedRotated({2, 1, 3, 4}) == false);
  assert(checkSortedRotated({1, 2, 3}) == true);
  assert(checkSortedRotated({1, 1, 1}) == true);
  std::cout << "All Check if Array Is Sorted and Rotated tests passed.\n";
  return 0;
}
