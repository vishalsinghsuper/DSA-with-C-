// Problem: Remove Duplicates from Sorted Array
// Description: Remove duplicate elements in place from a sorted array and
// return the new length using two pointers.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int removeDuplicates(std::vector<int>& nums) {
  if (nums.empty()) {
    return 0;
  }
  int write = 1;
  for (size_t read = 1; read < nums.size(); ++read) {
    if (nums[read] != nums[write - 1]) {
      nums[write++] = nums[read];
    }
  }
  return write;
}

int main() {
  std::vector<int> a{1, 1, 2};
  int lenA = removeDuplicates(a);
  assert(lenA == 2);
  assert((std::vector<int>(a.begin(), a.begin() + lenA) ==
          std::vector<int>{1, 2}));

  std::vector<int> b{0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
  int lenB = removeDuplicates(b);
  assert(lenB == 5);
  assert((std::vector<int>(b.begin(), b.begin() + lenB) ==
          std::vector<int>{0, 1, 2, 3, 4}));

  std::vector<int> c{};
  assert(removeDuplicates(c) == 0);
  std::cout << "All Remove Duplicates from Sorted Array tests passed.\n";
  return 0;
}
