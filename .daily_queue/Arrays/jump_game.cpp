// Problem: Jump Game
// Description: Determine if you can reach the last index of an array where
// each element gives the maximum jump length from that position.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

bool canJump(const std::vector<int>& nums) {
  int farthest = 0;
  for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
    if (i > farthest) {
      return false;
    }
    farthest = std::max(farthest, i + nums[i]);
  }
  return true;
}

int main() {
  assert(canJump({2, 3, 1, 1, 4}) == true);
  assert(canJump({3, 2, 1, 0, 4}) == false);
  assert(canJump({0}) == true);
  std::cout << "All Jump Game tests passed.\n";
  return 0;
}
