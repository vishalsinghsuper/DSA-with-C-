// Problem: Daily Temperatures
// Description: For each day, compute how many days you must wait until a
// warmer temperature using a monotonic decreasing stack of indices.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <stack>
#include <vector>

std::vector<int> dailyTemperatures(const std::vector<int>& temperatures) {
  const int n = static_cast<int>(temperatures.size());
  std::vector<int> answer(n, 0);
  std::stack<int> indices;

  for (int i = 0; i < n; ++i) {
    while (!indices.empty() && temperatures[i] > temperatures[indices.top()]) {
      int prev_index = indices.top();
      indices.pop();
      answer[prev_index] = i - prev_index;
    }
    indices.push(i);
  }

  return answer;
}

int main() {
  assert((dailyTemperatures({73, 74, 75, 71, 69, 72, 76, 73}) ==
          std::vector<int>{1, 1, 4, 2, 1, 1, 0, 0}));
  assert((dailyTemperatures({30, 40, 50, 60}) == std::vector<int>{1, 1, 1, 0}));
  assert((dailyTemperatures({30, 60, 90}) == std::vector<int>{1, 1, 0}));
  assert((dailyTemperatures({90, 80, 70}) == std::vector<int>{0, 0, 0}));

  std::cout << "All Daily Temperatures tests passed.\n";
  return 0;
}
