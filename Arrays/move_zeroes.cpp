// Problem: Move Zeroes
// Description: Move all zeroes in the array to the end while maintaining the
// relative order of non-zero elements in-place.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

void moveZeroes(std::vector<int>& nums) {
  size_t writeIdx = 0;
  for (size_t i = 0; i < nums.size(); ++i) {
    if (nums[i] != 0) {
      std::swap(nums[writeIdx], nums[i]);
      ++writeIdx;
    }
  }
}

int main() {
  std::vector<int> a = {0, 1, 0, 3, 12};
  moveZeroes(a);
  assert((a == std::vector<int>{1, 3, 12, 0, 0}));

  std::vector<int> b = {0};
  moveZeroes(b);
  assert((b == std::vector<int>{0}));

  std::vector<int> c = {4, 2, 0, 0, 5};
  moveZeroes(c);
  assert((c == std::vector<int>{4, 2, 5, 0, 0}));

  std::cout << "All Move Zeroes tests passed.\n";
  return 0;
}
