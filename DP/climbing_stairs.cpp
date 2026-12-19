// Problem: Climbing Stairs
// Description: Count the number of distinct ways to climb n stairs when taking
// either 1 or 2 steps at a time using dynamic programming.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>

int climbStairs(int n) {
  if (n <= 2) {
    return n;
  }

  int prev2 = 1;
  int prev1 = 2;
  for (int i = 3; i <= n; ++i) {
    int curr = prev1 + prev2;
    prev2 = prev1;
    prev1 = curr;
  }
  return prev1;
}

int main() {
  assert(climbStairs(1) == 1);
  assert(climbStairs(2) == 2);
  assert(climbStairs(3) == 3);
  assert(climbStairs(4) == 5);
  assert(climbStairs(5) == 8);
  assert(climbStairs(10) == 89);

  std::cout << "All Climbing Stairs tests passed.\n";
  return 0;
}
