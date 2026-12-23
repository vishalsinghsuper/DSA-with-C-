// Problem: Longest Turbulent Subarray
// Description: Return the length of the longest subarray where comparison
// signs alternate between adjacent elements.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int maxTurbulenceSize(const std::vector<int>& arr) {
  int n = static_cast<int>(arr.size());
  if (n <= 1) {
    return n;
  }
  int up = 1;
  int down = 1;
  int best = 1;
  for (int i = 1; i < n; ++i) {
    if (arr[i] > arr[i - 1]) {
      up = down + 1;
      down = 1;
    } else if (arr[i] < arr[i - 1]) {
      down = up + 1;
      up = 1;
    } else {
      up = 1;
      down = 1;
    }
    best = std::max({best, up, down});
  }
  return best;
}

int main() {
  assert(maxTurbulenceSize({9, 4, 2, 10, 7, 8, 8, 1, 9}) == 5);
  assert(maxTurbulenceSize({4, 8, 12, 16}) == 2);
  assert(maxTurbulenceSize({100}) == 1);
  std::cout << "All Longest Turbulent Subarray tests passed.\n";
  return 0;
}
