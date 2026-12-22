// Problem: Container With Most Water
// Description: Given non-negative vertical line heights, find two lines that
// together with the x-axis form a container holding the most water.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int maxArea(const std::vector<int>& height) {
  int left = 0;
  int right = static_cast<int>(height.size()) - 1;
  int best = 0;
  while (left < right) {
    int width = right - left;
    int h = std::min(height[left], height[right]);
    best = std::max(best, width * h);
    if (height[left] < height[right]) {
      ++left;
    } else {
      --right;
    }
  }
  return best;
}

int main() {
  assert(maxArea({1, 8, 6, 2, 5, 4, 8, 3, 7}) == 49);
  assert(maxArea({1, 1}) == 1);
  assert(maxArea({4, 3, 2, 1, 4}) == 16);
  std::cout << "All Container With Most Water tests passed.\n";
  return 0;
}
