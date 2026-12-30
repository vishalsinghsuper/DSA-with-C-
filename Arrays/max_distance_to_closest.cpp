// Problem: Maximize Distance to Closest Person
// Description: Given a row of seats (1 occupied, 0 empty), return the maximum
// possible distance to the closest occupied seat.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int maxDistToClosest(const std::vector<int>& seats) {
  int n = static_cast<int>(seats.size());
  int last = -1;
  int best = 0;
  for (int i = 0; i < n; ++i) {
    if (seats[i] == 1) {
      if (last == -1) {
        best = i;
      } else {
        best = std::max(best, (i - last) / 2);
      }
      last = i;
    }
  }
  best = std::max(best, n - 1 - last);
  return best;
}

int main() {
  assert(maxDistToClosest({1, 0, 0, 0, 1, 0, 1}) == 2);
  assert(maxDistToClosest({1, 0, 0, 0}) == 3);
  assert(maxDistToClosest({0, 1}) == 1);
  std::cout << "All Maximize Distance to Closest Person tests passed.\n";
  return 0;
}
