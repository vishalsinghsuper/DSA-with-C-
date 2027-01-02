// Problem: Remove Element
// Description: Remove all occurrences of val in place from an array and return
// the count of remaining elements.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int removeElement(std::vector<int>& nums, int val) {
  int write = 0;
  for (int x : nums) {
    if (x != val) {
      nums[write++] = x;
    }
  }
  return write;
}

int main() {
  std::vector<int> a{3, 2, 2, 3};
  int lenA = removeElement(a, 3);
  assert(lenA == 2);
  assert((std::vector<int>(a.begin(), a.begin() + lenA) ==
          std::vector<int>{2, 2}));

  std::vector<int> b{0, 1, 2, 2, 3, 0, 4, 2};
  int lenB = removeElement(b, 2);
  assert(lenB == 5);
  assert((std::vector<int>(b.begin(), b.begin() + lenB) ==
          std::vector<int>{0, 1, 3, 0, 4}));

  std::cout << "All Remove Element tests passed.\n";
  return 0;
}
