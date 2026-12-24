// Problem: Degree of an Array
// Description: Find the smallest length of a contiguous subarray that has the
// same degree (maximum element frequency) as the full array.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>

int findShortestSubArray(const std::vector<int>& nums) {
  std::unordered_map<int, int> count;
  std::unordered_map<int, int> first;
  int degree = 0;
  int bestLen = static_cast<int>(nums.size());
  for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
    int x = nums[i];
    if (first.count(x) == 0) {
      first[x] = i;
    }
    int c = ++count[x];
    int len = i - first[x] + 1;
    if (c > degree) {
      degree = c;
      bestLen = len;
    } else if (c == degree) {
      bestLen = std::min(bestLen, len);
    }
  }
  return bestLen;
}

int main() {
  assert(findShortestSubArray({1, 2, 2, 3, 1}) == 2);
  assert(findShortestSubArray({1, 2, 2, 3, 1, 4, 2}) == 6);
  std::cout << "All Degree of an Array tests passed.\n";
  return 0;
}
