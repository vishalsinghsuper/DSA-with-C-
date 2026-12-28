// Problem: Intersection of Two Arrays II
// Description: Return the intersection of two arrays including duplicate
// frequencies using a hash map.
// Time Complexity: O(n + m)
// Space Complexity: O(min(n, m))

#include <algorithm>
#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>

std::vector<int> intersect(const std::vector<int>& nums1,
                           const std::vector<int>& nums2) {
  std::unordered_map<int, int> freq;
  for (int x : nums1) {
    ++freq[x];
  }
  std::vector<int> result;
  for (int x : nums2) {
    auto it = freq.find(x);
    if (it != freq.end() && it->second > 0) {
      result.push_back(x);
      --it->second;
    }
  }
  std::sort(result.begin(), result.end());
  return result;
}

int main() {
  assert((intersect({1, 2, 2, 1}, {2, 2}) == std::vector<int>{2, 2}));
  assert((intersect({4, 9, 5}, {9, 4, 9, 8, 4}) == std::vector<int>{4, 9}));
  std::cout << "All Intersection of Two Arrays II tests passed.\n";
  return 0;
}
