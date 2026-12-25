// Problem: Contiguous Array
// Description: Find the maximum length of a contiguous binary subarray with an
// equal number of 0s and 1s using a prefix sum hash map.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>

int findMaxLength(const std::vector<int>& nums) {
  std::unordered_map<int, int> firstSeen;
  firstSeen[0] = -1;
  int balance = 0;
  int best = 0;
  for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
    balance += (nums[i] == 1) ? 1 : -1;
    auto it = firstSeen.find(balance);
    if (it != firstSeen.end()) {
      best = std::max(best, i - it->second);
    } else {
      firstSeen[balance] = i;
    }
  }
  return best;
}

int main() {
  assert(findMaxLength({0, 1}) == 2);
  assert(findMaxLength({0, 1, 0}) == 2);
  assert(findMaxLength({0, 1, 1, 0, 1, 1, 1, 0}) == 4);
  std::cout << "All Contiguous Array tests passed.\n";
  return 0;
}
