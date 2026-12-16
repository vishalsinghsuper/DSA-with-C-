// Problem: Rotate Array by K Steps
// Description: Rotate an integer array to the right by k steps in-place using
// the three-step reversal algorithm.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

void rotateArray(std::vector<int>& nums, int k) {
  if (nums.empty()) {
    return;
  }
  int n = static_cast<int>(nums.size());
  k %= n;
  if (k == 0) {
    return;
  }
  std::reverse(nums.begin(), nums.end());
  std::reverse(nums.begin(), nums.begin() + k);
  std::reverse(nums.begin() + k, nums.end());
}

int main() {
  std::vector<int> a = {1, 2, 3, 4, 5, 6, 7};
  rotateArray(a, 3);
  assert((a == std::vector<int>{5, 6, 7, 1, 2, 3, 4}));

  std::vector<int> b = {-1, -100, 3, 99};
  rotateArray(b, 2);
  assert((b == std::vector<int>{3, 99, -1, -100}));

  std::vector<int> c = {1, 2};
  rotateArray(c, 5);
  assert((c == std::vector<int>{2, 1}));

  std::cout << "All Rotate Array tests passed.\n";
  return 0;
}
