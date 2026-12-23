// Problem: Sort Array By Parity
// Description: Move all even integers to the front of the array followed by
// all odd integers in place.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

std::vector<int> sortArrayByParity(std::vector<int> nums) {
  int left = 0;
  int right = static_cast<int>(nums.size()) - 1;
  while (left < right) {
    if (nums[left] % 2 == 0) {
      ++left;
    } else if (nums[right] % 2 != 0) {
      --right;
    } else {
      std::swap(nums[left], nums[right]);
      ++left;
      --right;
    }
  }
  return nums;
}

int main() {
  std::vector<int> res = sortArrayByParity({3, 1, 2, 4});
  bool seenOdd = false;
  for (int x : res) {
    if (x % 2 != 0) {
      seenOdd = true;
    } else {
      assert(!seenOdd);
    }
  }
  assert(res.size() == 4);
  std::cout << "All Sort Array By Parity tests passed.\n";
  return 0;
}
