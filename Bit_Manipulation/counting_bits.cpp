// Problem: Counting Bits
// Description: Compute the number of 1 bits in the binary representation of
// every integer from 0 to n using dynamic programming (i & (i - 1)).
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <vector>

std::vector<int> countBits(int n) {
  std::vector<int> bits(n + 1, 0);
  for (int i = 1; i <= n; ++i) {
    bits[i] = bits[i & (i - 1)] + 1;
  }
  return bits;
}

int main() {
  assert((countBits(0) == std::vector<int>{0}));
  assert((countBits(2) == std::vector<int>{0, 1, 1}));
  assert((countBits(5) == std::vector<int>{0, 1, 1, 2, 1, 2}));
  assert((countBits(8) == std::vector<int>{0, 1, 1, 2, 1, 2, 2, 3, 1}));

  std::cout << "All Counting Bits tests passed.\n";
  return 0;
}
