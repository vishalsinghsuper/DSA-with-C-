// Problem: Partition Equal Subset Sum
// Description: Determine whether an array of positive integers can be
// partitioned into two subsets with equal sum using 1D 0/1 knapsack DP.
// Time Complexity: O(n * target), where target is sum(nums) / 2
// Space Complexity: O(target)

#include <cassert>
#include <iostream>
#include <numeric>
#include <vector>

bool canPartition(const std::vector<int>& nums) {
  int total = std::accumulate(nums.begin(), nums.end(), 0);
  if (total % 2 != 0) {
    return false;
  }

  int target = total / 2;
  std::vector<bool> dp(target + 1, false);
  dp[0] = true;

  for (int num : nums) {
    for (int s = target; s >= num; --s) {
      if (dp[s - num]) {
        dp[s] = true;
      }
    }
  }

  return dp[target];
}

int main() {
  assert(canPartition({1, 5, 11, 5}));
  assert(!canPartition({1, 2, 3, 5}));
  assert(canPartition({2, 2, 1, 1}));
  assert(!canPartition({1}));
  assert(canPartition({}));

  std::cout << "All Partition Equal Subset Sum tests passed.\n";
  return 0;
}
