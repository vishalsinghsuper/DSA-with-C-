// Problem: Longest Consecutive Sequence
// Description: Find the length of the longest consecutive elements sequence in
// an unsorted integer array using a hash set.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <unordered_set>
#include <vector>

int longestConsecutive(const std::vector<int>& nums) {
  std::unordered_set<int> set(nums.begin(), nums.end());
  int best = 0;
  for (int x : set) {
    if (set.count(x - 1) == 0) {
      int length = 1;
      int curr = x;
      while (set.count(curr + 1) > 0) {
        ++curr;
        ++length;
      }
      best = std::max(best, length);
    }
  }
  return best;
}

int main() {
  assert(longestConsecutive({100, 4, 200, 1, 3, 2}) == 4);
  assert(longestConsecutive({0, 3, 7, 2, 5, 8, 4, 6, 0, 1}) == 9);
  assert(longestConsecutive({}) == 0);
  std::cout << "All Longest Consecutive Sequence tests passed.\n";
  return 0;
}
