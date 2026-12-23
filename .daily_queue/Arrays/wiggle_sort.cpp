// Problem: Wiggle Sort
// Description: Reorder an array in place so that
// nums[0] <= nums[1] >= nums[2] <= nums[3] ...
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

void wiggleSort(std::vector<int>& nums) {
  for (size_t i = 0; i + 1 < nums.size(); ++i) {
    bool shouldBeLess = (i % 2 == 0);
    if ((shouldBeLess && nums[i] > nums[i + 1]) ||
        (!shouldBeLess && nums[i] < nums[i + 1])) {
      std::swap(nums[i], nums[i + 1]);
    }
  }
}

int main() {
  std::vector<int> a{3, 5, 2, 1, 6, 4};
  wiggleSort(a);
  for (size_t i = 0; i + 1 < a.size(); ++i) {
    if (i % 2 == 0) {
      assert(a[i] <= a[i + 1]);
    } else {
      assert(a[i] >= a[i + 1]);
    }
  }
  std::cout << "All Wiggle Sort tests passed.\n";
  return 0;
}
