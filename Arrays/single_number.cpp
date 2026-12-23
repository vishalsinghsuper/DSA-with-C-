// Problem: Single Number
// Description: Given a non-empty array of integers where every element appears
// twice except for one, find that single element using bitwise XOR.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int singleNumber(const std::vector<int>& nums) {
  int result = 0;
  for (int x : nums) {
    result ^= x;
  }
  return result;
}

int main() {
  assert(singleNumber({2, 2, 1}) == 1);
  assert(singleNumber({4, 1, 2, 1, 2}) == 4);
  assert(singleNumber({1}) == 1);
  assert(singleNumber({-3, 7, -3, 7, -9}) == -9);
  std::cout << "All Single Number tests passed.\n";
  return 0;
}
