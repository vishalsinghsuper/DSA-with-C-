// Problem: Median of Two Sorted Arrays
// Description: Find the median of two sorted arrays using binary search on the
// smaller array's partition index.
// Time Complexity: O(log(min(m, n)))
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <cmath>
#include <iostream>
#include <limits>
#include <vector>

double findMedianSortedArrays(const std::vector<int>& nums1,
                              const std::vector<int>& nums2) {
  if (nums1.size() > nums2.size()) {
    return findMedianSortedArrays(nums2, nums1);
  }

  int m = static_cast<int>(nums1.size());
  int n = static_cast<int>(nums2.size());
  int totalLeft = (m + n + 1) / 2;

  int low = 0;
  int high = m;
  while (low <= high) {
    int i = low + (high - low) / 2;
    int j = totalLeft - i;

    int left1 = (i == 0) ? std::numeric_limits<int>::min() : nums1[i - 1];
    int right1 = (i == m) ? std::numeric_limits<int>::max() : nums1[i];
    int left2 = (j == 0) ? std::numeric_limits<int>::min() : nums2[j - 1];
    int right2 = (j == n) ? std::numeric_limits<int>::max() : nums2[j];

    if (left1 <= right2 && left2 <= right1) {
      if ((m + n) % 2 == 1) {
        return static_cast<double>(std::max(left1, left2));
      }
      return (static_cast<double>(std::max(left1, left2)) +
              static_cast<double>(std::min(right1, right2))) /
             2.0;
    } else if (left1 > right2) {
      high = i - 1;
    } else {
      low = i + 1;
    }
  }

  return 0.0;
}

int main() {
  assert(std::abs(findMedianSortedArrays({1, 3}, {2}) - 2.0) < 1e-9);
  assert(std::abs(findMedianSortedArrays({1, 2}, {3, 4}) - 2.5) < 1e-9);
  assert(std::abs(findMedianSortedArrays({}, {1}) - 1.0) < 1e-9);
  assert(std::abs(findMedianSortedArrays({0, 0}, {0, 0}) - 0.0) < 1e-9);
  assert(std::abs(findMedianSortedArrays({1, 3, 8, 9, 15},
                                         {7, 11, 18, 19, 21, 25}) -
                  11.0) < 1e-9);

  std::cout << "All Median of Two Sorted Arrays tests passed.\n";
  return 0;
}
