// Problem: Two Sum II - Input Array Is Sorted
// Description: Find 1-based indices of two numbers in a sorted array that add
// up to target using two pointers.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

std::vector<int> twoSumSorted(const std::vector<int>& numbers, int target) {
  int left = 0;
  int right = static_cast<int>(numbers.size()) - 1;
  while (left < right) {
    int sum = numbers[left] + numbers[right];
    if (sum == target) {
      return {left + 1, right + 1};
    } else if (sum < target) {
      ++left;
    } else {
      --right;
    }
  }
  return {};
}

int main() {
  assert((twoSumSorted({2, 7, 11, 15}, 9) == std::vector<int>{1, 2}));
  assert((twoSumSorted({2, 3, 4}, 6) == std::vector<int>{1, 3}));
  assert((twoSumSorted({-1, 0}, -1) == std::vector<int>{1, 2}));
  std::cout << "All Two Sum II tests passed.\n";
  return 0;
}
