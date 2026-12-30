// Problem: Max Consecutive Ones
// Description: Given a binary array, return the maximum number of consecutive
// 1s in the array.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int findMaxConsecutiveOnes(const std::vector<int>& nums) {
  int best = 0;
  int current = 0;
  for (int x : nums) {
    if (x == 1) {
      ++current;
      best = std::max(best, current);
    } else {
      current = 0;
    }
  }
  return best;
}

int main() {
  assert(findMaxConsecutiveOnes({1, 1, 0, 1, 1, 1}) == 3);
  assert(findMaxConsecutiveOnes({1, 0, 1, 1, 0, 1}) == 2);
  assert(findMaxConsecutiveOnes({0, 0, 0}) == 0);
  assert(findMaxConsecutiveOnes({1, 1, 1, 1}) == 4);
  std::cout << "All Max Consecutive Ones tests passed.\n";
  return 0;
}
