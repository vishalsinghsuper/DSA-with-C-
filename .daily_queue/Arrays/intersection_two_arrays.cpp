// Problem: Intersection of Two Arrays
// Description: Return the unique elements present in both integer arrays using
// hash sets.
// Time Complexity: O(n + m)
// Space Complexity: O(n)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <unordered_set>
#include <vector>

std::vector<int> intersection(const std::vector<int>& nums1,
                              const std::vector<int>& nums2) {
  std::unordered_set<int> set1(nums1.begin(), nums1.end());
  std::unordered_set<int> common;
  for (int x : nums2) {
    if (set1.count(x) > 0) {
      common.insert(x);
    }
  }
  std::vector<int> result(common.begin(), common.end());
  std::sort(result.begin(), result.end());
  return result;
}

int main() {
  assert((intersection({1, 2, 2, 1}, {2, 2}) == std::vector<int>{2}));
  assert((intersection({4, 9, 5}, {9, 4, 9, 8, 4}) ==
          std::vector<int>{4, 9}));
  assert(intersection({1, 2}, {3, 4}).empty());
  std::cout << "All Intersection of Two Arrays tests passed.\n";
  return 0;
}
