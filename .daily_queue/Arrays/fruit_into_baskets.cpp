// Problem: Fruit Into Baskets
// Description: Find the length of the longest subarray containing at most two
// distinct integer values using a sliding window.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>

int totalFruit(const std::vector<int>& fruits) {
  std::unordered_map<int, int> count;
  int left = 0;
  int best = 0;
  for (int right = 0; right < static_cast<int>(fruits.size()); ++right) {
    ++count[fruits[right]];
    while (count.size() > 2) {
      int lf = fruits[left++];
      if (--count[lf] == 0) {
        count.erase(lf);
      }
    }
    best = std::max(best, right - left + 1);
  }
  return best;
}

int main() {
  assert(totalFruit({1, 2, 1}) == 3);
  assert(totalFruit({0, 1, 2, 2}) == 3);
  assert(totalFruit({1, 2, 3, 2, 2}) == 4);
  std::cout << "All Fruit Into Baskets tests passed.\n";
  return 0;
}
