// Problem: Minimum Swaps to Group All 1s Together
// Description: Return the minimum number of swaps needed to group all 1s in a
// binary array into a contiguous subarray using a sliding window.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <numeric>
#include <vector>

int minSwapsToGroupOnes(const std::vector<int>& data) {
  int totalOnes = std::accumulate(data.begin(), data.end(), 0);
  if (totalOnes <= 1) {
    return 0;
  }
  int currentOnes = 0;
  for (int i = 0; i < totalOnes; ++i) {
    currentOnes += data[i];
  }
  int maxOnes = currentOnes;
  for (int i = totalOnes; i < static_cast<int>(data.size()); ++i) {
    currentOnes += data[i] - data[i - totalOnes];
    maxOnes = std::max(maxOnes, currentOnes);
  }
  return totalOnes - maxOnes;
}

int main() {
  assert(minSwapsToGroupOnes({1, 0, 1, 0, 1}) == 1);
  assert(minSwapsToGroupOnes({0, 0, 0, 1, 0}) == 0);
  assert(minSwapsToGroupOnes({1, 0, 1, 0, 1, 0, 0, 1, 1, 0, 1}) == 3);
  std::cout << "All Minimum Swaps to Group All 1s Together tests passed.\n";
  return 0;
}
