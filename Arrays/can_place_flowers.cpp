// Problem: Can Place Flowers
// Description: Determine whether n new flowers can be planted in a flowerbed
// array without planting two flowers in adjacent plots.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

bool canPlaceFlowers(std::vector<int> flowerbed, int n) {
  int size = static_cast<int>(flowerbed.size());
  for (int i = 0; i < size && n > 0; ++i) {
    if (flowerbed[i] == 0) {
      bool emptyLeft = (i == 0) || (flowerbed[i - 1] == 0);
      bool emptyRight = (i == size - 1) || (flowerbed[i + 1] == 0);
      if (emptyLeft && emptyRight) {
        flowerbed[i] = 1;
        --n;
      }
    }
  }
  return n == 0;
}

int main() {
  assert(canPlaceFlowers({1, 0, 0, 0, 1}, 1) == true);
  assert(canPlaceFlowers({1, 0, 0, 0, 1}, 2) == false);
  assert(canPlaceFlowers({0, 0, 1, 0, 0}, 2) == true);
  std::cout << "All Can Place Flowers tests passed.\n";
  return 0;
}
