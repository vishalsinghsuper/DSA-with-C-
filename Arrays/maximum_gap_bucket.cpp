// Problem: Maximum Gap
// Description: Return the maximum difference between two successive elements
// in the sorted form of an array using pigeonhole buckets.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <limits>
#include <vector>

int maximumGap(const std::vector<int>& nums) {
  int n = static_cast<int>(nums.size());
  if (n < 2) {
    return 0;
  }
  int minVal = *std::min_element(nums.begin(), nums.end());
  int maxVal = *std::max_element(nums.begin(), nums.end());
  if (minVal == maxVal) {
    return 0;
  }
  int gap = std::max(1, (maxVal - minVal) / (n - 1));
  int bucketCount = (maxVal - minVal) / gap + 1;
  std::vector<int> bMin(bucketCount, std::numeric_limits<int>::max());
  std::vector<int> bMax(bucketCount, std::numeric_limits<int>::min());
  std::vector<bool> used(bucketCount, false);
  for (int x : nums) {
    int idx = (x - minVal) / gap;
    bMin[idx] = std::min(bMin[idx], x);
    bMax[idx] = std::max(bMax[idx], x);
    used[idx] = true;
  }
  int best = 0;
  int prevMax = minVal;
  for (int i = 0; i < bucketCount; ++i) {
    if (!used[i]) {
      continue;
    }
    best = std::max(best, bMin[i] - prevMax);
    prevMax = bMax[i];
  }
  return best;
}

int main() {
  assert(maximumGap({3, 6, 9, 1}) == 3);
  assert(maximumGap({10}) == 0);
  assert(maximumGap({1, 1000000}) == 999999);
  std::cout << "All Maximum Gap tests passed.\n";
  return 0;
}
