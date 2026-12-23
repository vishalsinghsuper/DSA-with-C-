// Problem: Summary Ranges
// Description: Return the smallest sorted list of ranges that cover all
// numbers in a sorted unique integer array.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::vector<std::string> summaryRanges(const std::vector<int>& nums) {
  std::vector<std::string> result;
  size_t n = nums.size();
  size_t i = 0;
  while (i < n) {
    int start = nums[i];
    while (i + 1 < n && nums[i + 1] == nums[i] + 1) {
      ++i;
    }
    int end = nums[i];
    if (start == end) {
      result.push_back(std::to_string(start));
    } else {
      result.push_back(std::to_string(start) + "->" + std::to_string(end));
    }
    ++i;
  }
  return result;
}

int main() {
  assert((summaryRanges({0, 1, 2, 4, 5, 7}) ==
          std::vector<std::string>{"0->2", "4->5", "7"}));
  assert((summaryRanges({0, 2, 3, 4, 6, 8, 9}) ==
          std::vector<std::string>{"0", "2->4", "6", "8->9"}));
  assert(summaryRanges({}).empty());
  std::cout << "All Summary Ranges tests passed.\n";
  return 0;
}
