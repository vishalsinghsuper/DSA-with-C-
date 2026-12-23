// Problem: Third Maximum Number
// Description: Return the third distinct maximum number in an array, or the
// overall maximum if fewer than three distinct values exist.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <limits>
#include <vector>

int thirdMax(const std::vector<int>& nums) {
  long long first = std::numeric_limits<long long>::min();
  long long second = std::numeric_limits<long long>::min();
  long long third = std::numeric_limits<long long>::min();
  for (int x : nums) {
    long long v = x;
    if (v == first || v == second || v == third) {
      continue;
    }
    if (v > first) {
      third = second;
      second = first;
      first = v;
    } else if (v > second) {
      third = second;
      second = v;
    } else if (v > third) {
      third = v;
    }
  }
  if (third == std::numeric_limits<long long>::min()) {
    return static_cast<int>(first);
  }
  return static_cast<int>(third);
}

int main() {
  assert(thirdMax({3, 2, 1}) == 1);
  assert(thirdMax({1, 2}) == 2);
  assert(thirdMax({2, 2, 3, 1}) == 1);
  assert(thirdMax({1, 2, std::numeric_limits<int>::min()}) ==
         std::numeric_limits<int>::min());
  std::cout << "All Third Maximum Number tests passed.\n";
  return 0;
}
