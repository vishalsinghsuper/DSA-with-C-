// Problem: Merge Sort
// Description: Sort an array of integers in ascending order using the
// divide-and-conquer merge sort algorithm.
// Time Complexity: O(n log n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <vector>

void mergeRanges(std::vector<int>& nums, int left, int mid, int right,
                 std::vector<int>& buffer) {
  int i = left;
  int j = mid + 1;
  int k = left;

  while (i <= mid && j <= right) {
    if (nums[i] <= nums[j]) {
      buffer[k++] = nums[i++];
    } else {
      buffer[k++] = nums[j++];
    }
  }

  while (i <= mid) {
    buffer[k++] = nums[i++];
  }
  while (j <= right) {
    buffer[k++] = nums[j++];
  }

  for (int idx = left; idx <= right; ++idx) {
    nums[idx] = buffer[idx];
  }
}

void mergeSortHelper(std::vector<int>& nums, int left, int right,
                     std::vector<int>& buffer) {
  if (left >= right) {
    return;
  }
  int mid = left + (right - left) / 2;
  mergeSortHelper(nums, left, mid, buffer);
  mergeSortHelper(nums, mid + 1, right, buffer);
  mergeRanges(nums, left, mid, right, buffer);
}

void mergeSort(std::vector<int>& nums) {
  if (nums.size() <= 1) {
    return;
  }
  std::vector<int> buffer(nums.size());
  mergeSortHelper(nums, 0, static_cast<int>(nums.size()) - 1, buffer);
}

int main() {
  std::vector<int> a = {5, 2, 3, 1};
  mergeSort(a);
  assert((a == std::vector<int>{1, 2, 3, 5}));

  std::vector<int> b = {5, 1, 1, 2, 0, 0};
  mergeSort(b);
  assert((b == std::vector<int>{0, 0, 1, 1, 2, 5}));

  std::vector<int> c = {};
  mergeSort(c);
  assert(c.empty());

  std::cout << "All Merge Sort tests passed.\n";
  return 0;
}
