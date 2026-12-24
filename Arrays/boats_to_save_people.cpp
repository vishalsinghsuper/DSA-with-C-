// Problem: Boats to Save People
// Description: Find the minimum number of boats (each carrying at most 2
// people within weight limit) needed to carry everyone.
// Time Complexity: O(n log n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int numRescueBoats(std::vector<int> people, int limit) {
  std::sort(people.begin(), people.end());
  int left = 0;
  int right = static_cast<int>(people.size()) - 1;
  int boats = 0;
  while (left <= right) {
    if (people[left] + people[right] <= limit) {
      ++left;
    }
    --right;
    ++boats;
  }
  return boats;
}

int main() {
  assert(numRescueBoats({1, 2}, 3) == 1);
  assert(numRescueBoats({3, 2, 2, 1}, 3) == 3);
  assert(numRescueBoats({3, 5, 3, 4}, 5) == 4);
  std::cout << "All Boats to Save People tests passed.\n";
  return 0;
}
