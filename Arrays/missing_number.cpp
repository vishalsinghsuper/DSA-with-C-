// Problem: Missing Number
// Description: Given an array containing n distinct numbers in the range
// [0, n], return the only number in the range that is missing using XOR.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int missingNumber(const std::vector<int>& nums) {
  int n = static_cast<int>(nums.size());
  int result = n;
  for (int i = 0; i < n; ++i) {
    result ^= i ^ nums[i];
  }
  return result;
}

int main() {
  assert(missingNumber({3, 0, 1}) == 2);
  assert(missingNumber({0, 1}) == 2);
  assert(missingNumber({9, 6, 4, 2, 3, 5, 7, 0, 1}) == 8);
  assert(missingNumber({0}) == 1);
  std::cout << "All Missing Number tests passed.\n";
  return 0;
}
