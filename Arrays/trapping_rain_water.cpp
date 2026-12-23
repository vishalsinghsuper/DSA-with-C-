// Problem: Trapping Rain Water
// Description: Given an elevation map of non-negative bar heights, compute how
// much water it can trap after raining using two pointers.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int trap(const std::vector<int>& height) {
  int left = 0;
  int right = static_cast<int>(height.size()) - 1;
  int leftMax = 0;
  int rightMax = 0;
  int water = 0;
  while (left < right) {
    if (height[left] < height[right]) {
      if (height[left] >= leftMax) {
        leftMax = height[left];
      } else {
        water += leftMax - height[left];
      }
      ++left;
    } else {
      if (height[right] >= rightMax) {
        rightMax = height[right];
      } else {
        water += rightMax - height[right];
      }
      --right;
    }
  }
  return water;
}

int main() {
  assert(trap({0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1}) == 6);
  assert(trap({4, 2, 0, 3, 2, 5}) == 9);
  assert(trap({1, 2, 3}) == 0);
  assert(trap({}) == 0);
  std::cout << "All Trapping Rain Water tests passed.\n";
  return 0;
}
