// Problem: Majority Element
// Description: Find the element that appears more than n / 2 times in an
// integer array using the Boyer-Moore Voting Algorithm.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int majorityElement(const std::vector<int>& nums) {
  int candidate = 0;
  int count = 0;
  for (int x : nums) {
    if (count == 0) {
      candidate = x;
      count = 1;
    } else if (x == candidate) {
      ++count;
    } else {
      --count;
    }
  }
  return candidate;
}

int main() {
  assert(majorityElement({3, 2, 3}) == 3);
  assert(majorityElement({2, 2, 1, 1, 1, 2, 2}) == 2);
  assert(majorityElement({42}) == 42);
  std::cout << "All Majority Element tests passed.\n";
  return 0;
}
