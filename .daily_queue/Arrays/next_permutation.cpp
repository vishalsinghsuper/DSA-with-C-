// Problem: Next Permutation
// Description: Rearrange an integer array into its next lexicographically
// greater permutation in place, or into sorted ascending order if none exists.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

void nextPermutation(std::vector<int>& nums) {
  int n = static_cast<int>(nums.size());
  int i = n - 2;
  while (i >= 0 && nums[i] >= nums[i + 1]) {
    --i;
  }
  if (i >= 0) {
    int j = n - 1;
    while (nums[j] <= nums[i]) {
      --j;
    }
    std::swap(nums[i], nums[j]);
  }
  std::reverse(nums.begin() + i + 1, nums.end());
}

int main() {
  std::vector<int> a{1, 2, 3};
  nextPermutation(a);
  assert((a == std::vector<int>{1, 3, 2}));

  std::vector<int> b{3, 2, 1};
  nextPermutation(b);
  assert((b == std::vector<int>{1, 2, 3}));

  std::vector<int> c{1, 1, 5};
  nextPermutation(c);
  assert((c == std::vector<int>{1, 5, 1}));

  std::cout << "All Next Permutation tests passed.\n";
  return 0;
}
