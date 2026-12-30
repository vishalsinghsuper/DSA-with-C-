// Problem: Number of 1 Bits
// Description: Count the number of set bits (Hamming weight) in an unsigned
// 32-bit integer using Brian Kernighan's bit-clearing trick.
// Time Complexity: O(k), where k is the number of set bits (at most 32)
// Space Complexity: O(1)

#include <cassert>
#include <cstdint>
#include <iostream>

int hammingWeight(std::uint32_t n) {
  int count = 0;
  while (n != 0) {
    n &= (n - 1);
    ++count;
  }
  return count;
}

int main() {
  assert(hammingWeight(0U) == 0);
  assert(hammingWeight(11U) == 3);
  assert(hammingWeight(128U) == 1);
  assert(hammingWeight(0xFFFFFFFDU) == 31);
  assert(hammingWeight(0xFFFFFFFFU) == 32);

  std::cout << "All Number of 1 Bits tests passed.\n";
  return 0;
}
