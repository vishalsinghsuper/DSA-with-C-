// Problem: Kth Missing Positive Number
// Description: Given a strictly increasing array of positive integers, find
// the kth positive integer missing from the array using binary search.
// Time Complexity: O(log n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int findKthPositive(const std::vector<int>& arr, int k) {
  int left = 0;
  int right = static_cast<int>(arr.size());
  while (left < right) {
    int mid = left + (right - left) / 2;
    int missing = arr[mid] - (mid + 1);
    if (missing < k) {
      left = mid + 1;
    } else {
      right = mid;
    }
  }
  return left + k;
}

int main() {
  assert(findKthPositive({2, 3, 4, 7, 11}, 5) == 9);
  assert(findKthPositive({1, 2, 3, 4}, 2) == 6);
  assert(findKthPositive({5, 6, 7}, 3) == 3);
  std::cout << "All Kth Missing Positive Number tests passed.\n";
  return 0;
}
