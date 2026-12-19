// Problem: Next Greater Element
// Description: For each element in an array, find the first greater element to
// its right using a monotonic stack, or -1 if none exists.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <stack>
#include <vector>

std::vector<int> nextGreaterElements(const std::vector<int>& nums) {
  std::vector<int> result(nums.size(), -1);
  std::stack<std::size_t> indices;

  for (std::size_t i = 0; i < nums.size(); ++i) {
    while (!indices.empty() && nums[i] > nums[indices.top()]) {
      result[indices.top()] = nums[i];
      indices.pop();
    }
    indices.push(i);
  }
  return result;
}

int main() {
  assert((nextGreaterElements({4, 5, 2, 10, 8}) ==
          std::vector<int>{5, 10, 10, -1, -1}));
  assert((nextGreaterElements({3, 2, 1}) == std::vector<int>{-1, -1, -1}));
  assert((nextGreaterElements({1, 2, 3, 4}) == std::vector<int>{2, 3, 4, -1}));
  assert(nextGreaterElements({}).empty());

  std::cout << "All Next Greater Element tests passed.\n";
  return 0;
}
