// Problem: Best Time to Buy and Sell Stock
// Description: Given an array prices where prices[i] is the stock price on
// day i, find the maximum profit from one buy and one sell.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <limits>
#include <vector>

int maxProfit(const std::vector<int>& prices) {
  int min_price = std::numeric_limits<int>::max();
  int max_profit = 0;
  for (int price : prices) {
    min_price = std::min(min_price, price);
    max_profit = std::max(max_profit, price - min_price);
  }
  return max_profit;
}

int main() {
  assert(maxProfit({7, 1, 5, 3, 6, 4}) == 5);
  assert(maxProfit({7, 6, 4, 3, 1}) == 0);
  assert(maxProfit({2, 4, 1}) == 2);
  assert(maxProfit({}) == 0);
  std::cout << "All Best Time to Buy and Sell Stock tests passed.\n";
  return 0;
}
