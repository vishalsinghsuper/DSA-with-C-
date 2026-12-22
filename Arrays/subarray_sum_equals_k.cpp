// Problem: Subarray Sum Equals K
// Description: Return the total number of contiguous subarrays whose sum
// equals k using prefix sums and a hash map.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>

int subarraySum(const std::vector<int>& nums, int k) {
  std::unordered_map<int, int> prefixCount;
  prefixCount[0] = 1;
  int sum = 0;
  int count = 0;
  for (int x : nums) {
    sum += x;
    auto it = prefixCount.find(sum - k);
    if (it != prefixCount.end()) {
      count += it->second;
    }
    ++prefixCount[sum];
  }
  return count;
}

int main() {
  assert(subarraySum({1, 1, 1}, 2) == 2);
  assert(subarraySum({1, 2, 3}, 3) == 2);
  assert(subarraySum({1, -1, 0}, 0) == 3);
  assert(subarraySum({3, 4, 7, 2, -3, 1, 4, 2}, 7) == 4);
  std::cout << "All Subarray Sum Equals K tests passed.\n";
  return 0;
}
