// Problem: Kth Largest Element in an Array
// Description: Find the kth largest element in an unsorted integer array using
// a min-heap of size k.
// Time Complexity: O(n log k)
// Space Complexity: O(k)

#include <cassert>
#include <functional>
#include <iostream>
#include <queue>
#include <vector>

int findKthLargest(const std::vector<int>& nums, int k) {
  std::priority_queue<int, std::vector<int>, std::greater<int>> min_heap;

  for (int num : nums) {
    min_heap.push(num);
    if (static_cast<int>(min_heap.size()) > k) {
      min_heap.pop();
    }
  }
  return min_heap.top();
}

int main() {
  assert(findKthLargest({3, 2, 1, 5, 6, 4}, 2) == 5);
  assert(findKthLargest({3, 2, 3, 1, 2, 4, 5, 5, 6}, 4) == 4);
  assert(findKthLargest({1}, 1) == 1);
  assert(findKthLargest({-1, -5, 0, 2}, 3) == -1);

  std::cout << "All Kth Largest Element tests passed.\n";
  return 0;
}
