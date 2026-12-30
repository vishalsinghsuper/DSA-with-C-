// Problem: Max Consecutive Ones III
// Description: Return the maximum number of consecutive 1s in a binary array
// if you can flip at most k zeros.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int longestOnes(const std::vector<int>& nums, int k) {
  int left = 0;
  int zeros = 0;
  int best = 0;
  for (int right = 0; right < static_cast<int>(nums.size()); ++right) {
    if (nums[right] == 0) {
      ++zeros;
    }
    while (zeros > k) {
      if (nums[left] == 0) {
        --zeros;
      }
      ++left;
    }
    best = std::max(best, right - left + 1);
  }
  return best;
}

int main() {
  assert(longestOnes({1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 0}, 2) == 6);
  assert(longestOnes({0, 0, 1, 1, 0, 0, 1, 1, 1, 0, 1, 1, 0, 0, 0, 1, 1, 1, 1},
                     3) == 10);
  std::cout << "All Max Consecutive Ones III tests passed.\n";
  return 0;
}
