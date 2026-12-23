// Problem: Jump Game II
// Description: Return the minimum number of jumps required to reach the last
// index using a greedy BFS-level scan.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int jump(const std::vector<int>& nums) {
  int jumps = 0;
  int currentEnd = 0;
  int farthest = 0;
  for (int i = 0; i < static_cast<int>(nums.size()) - 1; ++i) {
    farthest = std::max(farthest, i + nums[i]);
    if (i == currentEnd) {
      ++jumps;
      currentEnd = farthest;
    }
  }
  return jumps;
}

int main() {
  assert(jump({2, 3, 1, 1, 4}) == 2);
  assert(jump({2, 3, 0, 1, 4}) == 2);
  assert(jump({0}) == 0);
  std::cout << "All Jump Game II tests passed.\n";
  return 0;
}
