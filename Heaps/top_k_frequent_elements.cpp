// Problem: Top K Frequent Elements
// Description: Return the k most frequent elements from an integer array using
// a frequency map and a min-heap of size k.
// Time Complexity: O(n log k)
// Space Complexity: O(n + k)

#include <algorithm>
#include <cassert>
#include <functional>
#include <iostream>
#include <queue>
#include <unordered_map>
#include <utility>
#include <vector>

std::vector<int> topKFrequent(const std::vector<int>& nums, int k) {
  std::unordered_map<int, int> freq;
  for (int x : nums) {
    ++freq[x];
  }

  using Pair = std::pair<int, int>;  // {frequency, value}
  std::priority_queue<Pair, std::vector<Pair>, std::greater<Pair>> minHeap;

  for (const auto& entry : freq) {
    minHeap.push({entry.second, entry.first});
    if (static_cast<int>(minHeap.size()) > k) {
      minHeap.pop();
    }
  }

  std::vector<int> result;
  result.reserve(minHeap.size());
  while (!minHeap.empty()) {
    result.push_back(minHeap.top().second);
    minHeap.pop();
  }
  return result;
}

int main() {
  std::vector<int> res1 = topKFrequent({1, 1, 1, 2, 2, 3}, 2);
  std::sort(res1.begin(), res1.end());
  assert((res1 == std::vector<int>{1, 2}));

  std::vector<int> res2 = topKFrequent({1}, 1);
  assert((res2 == std::vector<int>{1}));

  std::vector<int> res3 = topKFrequent({4, 4, 4, 6, 6, 2, 2, 2, 2}, 2);
  std::sort(res3.begin(), res3.end());
  assert((res3 == std::vector<int>{2, 4}));

  std::cout << "All Top K Frequent Elements tests passed.\n";
  return 0;
}
