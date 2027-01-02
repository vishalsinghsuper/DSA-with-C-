// Problem: Range Sum Query - Immutable
// Description: Answer multiple subarray sum queries [left, right] in O(1) time
// after building a prefix sum array.
// Time Complexity: O(n) build, O(1) per query
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <vector>

class NumArray {
 public:
  explicit NumArray(const std::vector<int>& nums) : prefix_(nums.size() + 1, 0) {
    for (size_t i = 0; i < nums.size(); ++i) {
      prefix_[i + 1] = prefix_[i] + nums[i];
    }
  }

  int sumRange(int left, int right) const {
    return prefix_[right + 1] - prefix_[left];
  }

 private:
  std::vector<int> prefix_;
};

int main() {
  NumArray arr({-2, 0, 3, -5, 2, -1});
  assert(arr.sumRange(0, 2) == 1);
  assert(arr.sumRange(2, 5) == -1);
  assert(arr.sumRange(0, 5) == -3);
  std::cout << "All Range Sum Query - Immutable tests passed.\n";
  return 0;
}
