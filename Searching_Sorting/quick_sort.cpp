// Problem: Quick Sort
// Description: Sort an array of integers in ascending order in-place using
// Lomuto partition quick sort with middle-element pivot selection.
// Time Complexity: O(n log n) average, O(n^2) worst case
// Space Complexity: O(log n) average recursion stack

#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

int partitionRange(std::vector<int>& nums, int low, int high) {
  int mid = low + (high - low) / 2;
  std::swap(nums[mid], nums[high]);
  int pivot = nums[high];

  int store_idx = low;
  for (int j = low; j < high; ++j) {
    if (nums[j] <= pivot) {
      std::swap(nums[store_idx], nums[j]);
      ++store_idx;
    }
  }
  std::swap(nums[store_idx], nums[high]);
  return store_idx;
}

void quickSortHelper(std::vector<int>& nums, int low, int high) {
  if (low >= high) {
    return;
  }
  int pivot_idx = partitionRange(nums, low, high);
  quickSortHelper(nums, low, pivot_idx - 1);
  quickSortHelper(nums, pivot_idx + 1, high);
}

void quickSort(std::vector<int>& nums) {
  if (nums.size() <= 1) {
    return;
  }
  quickSortHelper(nums, 0, static_cast<int>(nums.size()) - 1);
}

int main() {
  std::vector<int> a = {10, 7, 8, 9, 1, 5};
  quickSort(a);
  assert((a == std::vector<int>{1, 5, 7, 8, 9, 10}));

  std::vector<int> b = {3, 3, 2, 1, 2};
  quickSort(b);
  assert((b == std::vector<int>{1, 2, 2, 3, 3}));

  std::vector<int> c = {42};
  quickSort(c);
  assert((c == std::vector<int>{42}));

  std::cout << "All Quick Sort tests passed.\n";
  return 0;
}
