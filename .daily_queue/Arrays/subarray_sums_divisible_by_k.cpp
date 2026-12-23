// Problem: Subarray Sums Divisible by K
// Description: Count contiguous subarrays whose sum is divisible by k using
// prefix sum remainders.
// Time Complexity: O(n)
// Space Complexity: O(k)

#include <cassert>
#include <iostream>
#include <vector>

int subarraysDivByK(const std::vector<int>& nums, int k) {
  std::vector<int> count(k, 0);
  count[0] = 1;
  int prefix = 0;
  int result = 0;
  for (int x : nums) {
    prefix = (prefix + x) % k;
    if (prefix < 0) {
      prefix += k;
    }
    result += count[prefix];
    ++count[prefix];
  }
  return result;
}

int main() {
  assert(subarraysDivByK({4, 5, 0, -2, -3, 1}, 5) == 7);
  assert(subarraysDivByK({5}, 9) == 0);
  assert(subarraysDivByK({-1, 2, 9}, 2) == 2);
  std::cout << "All Subarray Sums Divisible by K tests passed.\n";
  return 0;
}
