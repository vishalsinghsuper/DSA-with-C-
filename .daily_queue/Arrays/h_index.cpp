// Problem: H-Index
// Description: Compute a researcher's h-index from their citation counts using
// bucket counting.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int hIndex(const std::vector<int>& citations) {
  int n = static_cast<int>(citations.size());
  std::vector<int> buckets(n + 1, 0);
  for (int c : citations) {
    ++buckets[std::min(c, n)];
  }
  int papers = 0;
  for (int h = n; h >= 0; --h) {
    papers += buckets[h];
    if (papers >= h) {
      return h;
    }
  }
  return 0;
}

int main() {
  assert(hIndex({3, 0, 6, 1, 5}) == 3);
  assert(hIndex({1, 3, 1}) == 1);
  assert(hIndex({0, 0, 0}) == 0);
  std::cout << "All H-Index tests passed.\n";
  return 0;
}
