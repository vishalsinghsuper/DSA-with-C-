// Problem: Largest Rectangle in Histogram
// Description: Compute the largest rectangular area in a histogram using an
// increasing monotonic stack to track bar indices.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <stack>
#include <vector>

int largestRectangleArea(const std::vector<int>& heights) {
  std::stack<int> st;
  int max_area = 0;
  int n = static_cast<int>(heights.size());

  for (int i = 0; i <= n; ++i) {
    int curr_height = (i == n) ? 0 : heights[i];
    while (!st.empty() && curr_height < heights[st.top()]) {
      int height = heights[st.top()];
      st.pop();
      int width = st.empty() ? i : (i - st.top() - 1);
      max_area = std::max(max_area, height * width);
    }
    st.push(i);
  }

  return max_area;
}

int main() {
  assert(largestRectangleArea({2, 1, 5, 6, 2, 3}) == 10);
  assert(largestRectangleArea({2, 4}) == 4);
  assert(largestRectangleArea({1, 1, 1, 1}) == 4);
  assert(largestRectangleArea({5}) == 5);
  assert(largestRectangleArea({}) == 0);

  std::cout << "All Largest Rectangle in Histogram tests passed.\n";
  return 0;
}
