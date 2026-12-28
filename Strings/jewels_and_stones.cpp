// Problem: Jewels and Stones
// Description: Count how many characters in stones also appear in jewels.
// Time Complexity: O(n + m)
// Space Complexity: O(1)

#include <array>
#include <cassert>
#include <iostream>
#include <string>

int numJewelsInStones(const std::string& jewels, const std::string& stones) {
  std::array<bool, 128> isJewel{};
  for (char c : jewels) {
    isJewel[static_cast<unsigned char>(c)] = true;
  }
  int count = 0;
  for (char c : stones) {
    if (isJewel[static_cast<unsigned char>(c)]) {
      ++count;
    }
  }
  return count;
}

int main() {
  assert(numJewelsInStones("aA", "aAAbbbb") == 3);
  assert(numJewelsInStones("z", "ZZ") == 0);
  std::cout << "All Jewels and Stones tests passed.\n";
  return 0;
}
