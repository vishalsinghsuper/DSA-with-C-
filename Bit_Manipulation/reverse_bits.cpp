// Problem: Reverse Bits
// Description: Reverse the 32 bits of an unsigned 32-bit integer by shifting
// and extracting each bit from least significant to most significant.
// Time Complexity: O(1) (fixed 32 iterations)
// Space Complexity: O(1)

#include <cassert>
#include <cstdint>
#include <iostream>

std::uint32_t reverseBits(std::uint32_t n) {
  std::uint32_t result = 0;
  for (int i = 0; i < 32; ++i) {
    result = (result << 1) | (n & 1U);
    n >>= 1;
  }
  return result;
}

int main() {
  assert(reverseBits(0b00000010100101000001111010011100U) ==
         0b00111001011110000010100101000000U);
  assert(reverseBits(0b11111111111111111111111111111101U) ==
         0b10111111111111111111111111111111U);
  assert(reverseBits(0U) == 0U);
  assert(reverseBits(1U) == (1U << 31));

  std::cout << "All Reverse Bits tests passed.\n";
  return 0;
}
