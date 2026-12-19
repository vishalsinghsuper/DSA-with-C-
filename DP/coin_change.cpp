// Problem: Coin Change
// Description: Find the minimum number of coins needed to make a given amount
// using bottom-up 1D dynamic programming, or -1 if impossible.
// Time Complexity: O(amount * n)
// Space Complexity: O(amount)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int coinChange(const std::vector<int>& coins, int amount) {
  const int inf = amount + 1;
  std::vector<int> dp(amount + 1, inf);
  dp[0] = 0;

  for (int i = 1; i <= amount; ++i) {
    for (int coin : coins) {
      if (coin <= i) {
        dp[i] = std::min(dp[i], dp[i - coin] + 1);
      }
    }
  }

  return dp[amount] > amount ? -1 : dp[amount];
}

int main() {
  assert(coinChange({1, 2, 5}, 11) == 3);
  assert(coinChange({2}, 3) == -1);
  assert(coinChange({1}, 0) == 0);
  assert(coinChange({1, 3, 4}, 6) == 2);

  std::cout << "All Coin Change tests passed.\n";
  return 0;
}
