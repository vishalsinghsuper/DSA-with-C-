// Problem: Merge Intervals
// Description: Merge all overlapping intervals after sorting them by start
// time in ascending order.
// Time Complexity: O(n log n)
// Space Complexity: O(n)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

std::vector<std::vector<int>> mergeIntervals(
    std::vector<std::vector<int>> intervals) {
  if (intervals.empty()) {
    return {};
  }

  std::sort(intervals.begin(), intervals.end(),
            [](const std::vector<int>& a, const std::vector<int>& b) {
              return a[0] < b[0];
            });

  std::vector<std::vector<int>> merged;
  merged.push_back(intervals[0]);

  for (size_t i = 1; i < intervals.size(); ++i) {
    if (intervals[i][0] <= merged.back()[1]) {
      merged.back()[1] = std::max(merged.back()[1], intervals[i][1]);
    } else {
      merged.push_back(intervals[i]);
    }
  }

  return merged;
}

int main() {
  assert((mergeIntervals({{1, 3}, {2, 6}, {8, 10}, {15, 18}}) ==
          std::vector<std::vector<int>>{{1, 6}, {8, 10}, {15, 18}}));
  assert((mergeIntervals({{1, 4}, {4, 5}}) ==
          std::vector<std::vector<int>>{{1, 5}}));
  assert((mergeIntervals({{4, 7}, {1, 4}}) ==
          std::vector<std::vector<int>>{{1, 7}}));
  assert(mergeIntervals({}).empty());

  std::cout << "All Merge Intervals tests passed.\n";
  return 0;
}
