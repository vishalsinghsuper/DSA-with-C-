// Problem: Array Leaders
// Description: Return all elements in an array that are greater than or equal
// to every element to their right, preserving left-to-right order.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

std::vector<int> findLeaders(const std::vector<int>& nums) {
  std::vector<int> leaders;
  if (nums.empty()) {
    return leaders;
  }
  int maxRight = nums.back();
  leaders.push_back(maxRight);
  for (int i = static_cast<int>(nums.size()) - 2; i >= 0; --i) {
    if (nums[i] >= maxRight) {
      maxRight = nums[i];
      leaders.push_back(nums[i]);
    }
  }
  std::reverse(leaders.begin(), leaders.end());
  return leaders;
}

int main() {
  assert((findLeaders({16, 17, 4, 3, 5, 2}) == std::vector<int>{17, 5, 2}));
  assert((findLeaders({1, 2, 3, 4}) == std::vector<int>{4}));
  assert((findLeaders({10, 4, 4, 2}) == std::vector<int>{10, 4, 4, 2}));
  std::cout << "All Array Leaders tests passed.\n";
  return 0;
}
