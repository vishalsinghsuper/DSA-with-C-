// Problem: K-diff Pairs in an Array
// Description: Count unique pairs (i, j) such that |nums[i] - nums[j]| == k
// using a frequency hash map.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>

int findPairs(const std::vector<int>& nums, int k) {
  if (k < 0) {
    return 0;
  }
  std::unordered_map<int, int> freq;
  for (int x : nums) {
    ++freq[x];
  }
  int pairs = 0;
  for (const auto& [val, count] : freq) {
    if (k == 0) {
      if (count >= 2) {
        ++pairs;
      }
    } else if (freq.count(val + k) > 0) {
      ++pairs;
    }
  }
  return pairs;
}

int main() {
  assert(findPairs({3, 1, 4, 1, 5}, 2) == 2);
  assert(findPairs({1, 2, 3, 4, 5}, 1) == 4);
  assert(findPairs({1, 3, 1, 5, 4}, 0) == 1);
  std::cout << "All K-diff Pairs in an Array tests passed.\n";
  return 0;
}
