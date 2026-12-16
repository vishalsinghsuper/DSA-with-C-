// Problem: Merge Sorted Array
// Description: Merge sorted array nums2 (size n) into sorted array nums1
// (size m + n) in-place from back to front.
// Time Complexity: O(m + n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

void mergeSorted(std::vector<int>& nums1, int m, const std::vector<int>& nums2,
                 int n) {
  int i = m - 1;
  int j = n - 1;
  int writeIdx = m + n - 1;

  while (j >= 0) {
    if (i >= 0 && nums1[i] > nums2[j]) {
      nums1[writeIdx--] = nums1[i--];
    } else {
      nums1[writeIdx--] = nums2[j--];
    }
  }
}

int main() {
  std::vector<int> a1 = {1, 2, 3, 0, 0, 0};
  mergeSorted(a1, 3, {2, 5, 6}, 3);
  assert((a1 == std::vector<int>{1, 2, 2, 3, 5, 6}));

  std::vector<int> b1 = {1};
  mergeSorted(b1, 1, {}, 0);
  assert((b1 == std::vector<int>{1}));

  std::vector<int> c1 = {0};
  mergeSorted(c1, 0, {1}, 1);
  assert((c1 == std::vector<int>{1}));

  std::cout << "All Merge Sorted Array tests passed.\n";
  return 0;
}
