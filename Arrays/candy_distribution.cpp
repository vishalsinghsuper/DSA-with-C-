// Problem: Candy Distribution
// Description: Distribute minimum candies to children in a line so every child
// gets at least one and higher-rated neighbors get more candies.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <numeric>
#include <vector>

int candy(const std::vector<int>& ratings) {
  int n = static_cast<int>(ratings.size());
  if (n == 0) {
    return 0;
  }
  std::vector<int> candies(n, 1);
  for (int i = 1; i < n; ++i) {
    if (ratings[i] > ratings[i - 1]) {
      candies[i] = candies[i - 1] + 1;
    }
  }
  for (int i = n - 2; i >= 0; --i) {
    if (ratings[i] > ratings[i + 1]) {
      candies[i] = std::max(candies[i], candies[i + 1] + 1);
    }
  }
  return std::accumulate(candies.begin(), candies.end(), 0);
}

int main() {
  assert(candy({1, 0, 2}) == 5);
  assert(candy({1, 2, 2}) == 4);
  assert(candy({1, 3, 2, 2, 1}) == 7);
  std::cout << "All Candy Distribution tests passed.\n";
  return 0;
}
