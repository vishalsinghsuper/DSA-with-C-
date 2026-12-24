// Problem: Best Time to Buy and Sell Stock II
// Description: Given daily stock prices, compute the maximum profit achievable
// by completing as many buy/sell transactions as desired.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int maxProfitMultiple(const std::vector<int>& prices) {
  int profit = 0;
  for (size_t i = 1; i < prices.size(); ++i) {
    if (prices[i] > prices[i - 1]) {
      profit += prices[i] - prices[i - 1];
    }
  }
  return profit;
}

int main() {
  assert(maxProfitMultiple({7, 1, 5, 3, 6, 4}) == 7);
  assert(maxProfitMultiple({1, 2, 3, 4, 5}) == 4);
  assert(maxProfitMultiple({7, 6, 4, 3, 1}) == 0);
  std::cout << "All Best Time to Buy and Sell Stock II tests passed.\n";
  return 0;
}
