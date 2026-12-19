// Problem: House Robber
// Description: Compute the maximum amount of money that can be robbed from
// non-adjacent houses using space-optimized dynamic programming.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int rob(const std::vector<int>& nums) {
  int prev2 = 0;
  int prev1 = 0;

  for (int money : nums) {
    int curr = std::max(prev1, prev2 + money);
    prev2 = prev1;
    prev1 = curr;
  }

  return prev1;
}

int main() {
  assert(rob({}) == 0);
  assert(rob({5}) == 5);
  assert(rob({1, 2, 3, 1}) == 4);
  assert(rob({2, 7, 9, 3, 1}) == 12);
  assert(rob({2, 1, 1, 2}) == 4);

  std::cout << "All House Robber tests passed.\n";
  return 0;
}
