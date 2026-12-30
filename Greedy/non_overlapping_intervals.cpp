// Problem: Non-overlapping Intervals
// Description: Find the minimum number of intervals to remove so that the
// remaining intervals do not overlap by greedily sorting by end time.
// Time Complexity: O(n log n)
// Space Complexity: O(1) auxiliary

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int eraseOverlapIntervals(std::vector<std::vector<int>> intervals) {
  if (intervals.empty()) {
    return 0;
  }

  std::sort(intervals.begin(), intervals.end(),
            [](const std::vector<int>& a, const std::vector<int>& b) {
              return a[1] < b[1];
            });

  int removals = 0;
  int prev_end = intervals[0][1];

  for (std::size_t i = 1; i < intervals.size(); ++i) {
    if (intervals[i][0] < prev_end) {
      ++removals;
    } else {
      prev_end = intervals[i][1];
    }
  }

  return removals;
}

int main() {
  assert(eraseOverlapIntervals({{1, 2}, {2, 3}, {3, 4}, {1, 3}}) == 1);
  assert(eraseOverlapIntervals({{1, 2}, {1, 2}, {1, 2}}) == 2);
  assert(eraseOverlapIntervals({{1, 2}, {2, 3}}) == 0);
  assert(eraseOverlapIntervals({}) == 0);

  std::cout << "All Non-overlapping Intervals tests passed.\n";
  return 0;
}
