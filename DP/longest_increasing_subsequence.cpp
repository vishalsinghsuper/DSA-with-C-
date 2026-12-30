// Problem: Longest Increasing Subsequence
// Description: Find the length of the longest strictly increasing subsequence
// in an integer array using patience sorting (tails array + binary search).
// Time Complexity: O(n log n)
// Space Complexity: O(n)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int lengthOfLIS(const std::vector<int>& nums) {
  std::vector<int> tails;
  for (int num : nums) {
    auto it = std::lower_bound(tails.begin(), tails.end(), num);
    if (it == tails.end()) {
      tails.push_back(num);
    } else {
      *it = num;
    }
  }
  return static_cast<int>(tails.size());
}

int main() {
  assert(lengthOfLIS({10, 9, 2, 5, 3, 7, 101, 18}) == 4);
  assert(lengthOfLIS({0, 1, 0, 3, 2, 3}) == 4);
  assert(lengthOfLIS({7, 7, 7, 7, 7, 7, 7}) == 1);
  assert(lengthOfLIS({}) == 0);
  assert(lengthOfLIS({-5, -2, 0, 3}) == 4);

  std::cout << "All Longest Increasing Subsequence tests passed.\n";
  return 0;
}
