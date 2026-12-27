// Problem: Gas Station
// Description: Find the starting gas station index to complete a circular
// route, or return -1 if it is impossible.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

int canCompleteCircuit(const std::vector<int>& gas,
                       const std::vector<int>& cost) {
  int total = 0;
  int tank = 0;
  int start = 0;
  for (int i = 0; i < static_cast<int>(gas.size()); ++i) {
    int diff = gas[i] - cost[i];
    total += diff;
    tank += diff;
    if (tank < 0) {
      start = i + 1;
      tank = 0;
    }
  }
  return (total >= 0) ? start : -1;
}

int main() {
  assert(canCompleteCircuit({1, 2, 3, 4, 5}, {3, 4, 5, 1, 2}) == 3);
  assert(canCompleteCircuit({2, 3, 4}, {3, 4, 3}) == -1);
  assert(canCompleteCircuit({5, 1, 2, 3, 4}, {4, 4, 1, 5, 1}) == 4);
  std::cout << "All Gas Station tests passed.\n";
  return 0;
}
