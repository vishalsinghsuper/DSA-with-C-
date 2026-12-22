// Problem: Contains Duplicate
// Description: Given an integer array nums, return true if any value appears
// at least twice in the array, and false if every element is distinct.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <unordered_set>
#include <vector>

bool containsDuplicate(const std::vector<int>& nums) {
  std::unordered_set<int> seen;
  seen.reserve(nums.size());
  for (int x : nums) {
    if (!seen.insert(x).second) {
      return true;
    }
  }
  return false;
}

int main() {
  assert(containsDuplicate({1, 2, 3, 1}) == true);
  assert(containsDuplicate({1, 2, 3, 4}) == false);
  assert(containsDuplicate({1, 1, 1, 3, 3, 4, 3, 2, 4, 2}) == true);
  assert(containsDuplicate({}) == false);
  std::cout << "All Contains Duplicate tests passed.\n";
  return 0;
}
