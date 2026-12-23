// Problem: Find the Duplicate Number
// Description: Given an array of n + 1 integers in [1, n] with one repeated
// number, find the duplicate without modifying the array using Floyd's cycle
// detection algorithm.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int findDuplicate(const std::vector<int>& nums) {
  int slow = nums[0];
  int fast = nums[0];
  do {
    slow = nums[slow];
    fast = nums[nums[fast]];
  } while (slow != fast);

  slow = nums[0];
  while (slow != fast) {
    slow = nums[slow];
    fast = nums[fast];
  }
  return slow;
}

int main() {
  assert(findDuplicate({1, 3, 4, 2, 2}) == 2);
  assert(findDuplicate({3, 1, 3, 4, 2}) == 3);
  assert(findDuplicate({3, 3, 3, 3, 3}) == 3);
  assert(findDuplicate({1, 1}) == 1);
  std::cout << "All Find the Duplicate Number tests passed.\n";
  return 0;
}
