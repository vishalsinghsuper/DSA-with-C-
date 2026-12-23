// Problem: Sort Colors
// Description: Sort an array containing only 0s, 1s, and 2s in place using
// the Dutch National Flag three-pointer algorithm.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

void sortColors(std::vector<int>& nums) {
  int low = 0;
  int mid = 0;
  int high = static_cast<int>(nums.size()) - 1;
  while (mid <= high) {
    if (nums[mid] == 0) {
      std::swap(nums[low], nums[mid]);
      ++low;
      ++mid;
    } else if (nums[mid] == 1) {
      ++mid;
    } else {
      std::swap(nums[mid], nums[high]);
      --high;
    }
  }
}

int main() {
  std::vector<int> a{2, 0, 2, 1, 1, 0};
  sortColors(a);
  assert((a == std::vector<int>{0, 0, 1, 1, 2, 2}));

  std::vector<int> b{2, 0, 1};
  sortColors(b);
  assert((b == std::vector<int>{0, 1, 2}));

  std::vector<int> c{0};
  sortColors(c);
  assert((c == std::vector<int>{0}));

  std::cout << "All Sort Colors tests passed.\n";
  return 0;
}
