// Problem: Wave Array
// Description: Rearrange a sorted array into a wave-like pattern where
// arr[0] >= arr[1] <= arr[2] >= arr[3] ...
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

void convertToWave(std::vector<int>& arr) {
  for (size_t i = 0; i + 1 < arr.size(); i += 2) {
    std::swap(arr[i], arr[i + 1]);
  }
}

int main() {
  std::vector<int> a{1, 2, 3, 4, 5};
  convertToWave(a);
  assert((a == std::vector<int>{2, 1, 4, 3, 5}));

  std::vector<int> b{2, 4, 7, 8, 9, 10};
  convertToWave(b);
  assert((b == std::vector<int>{4, 2, 8, 7, 10, 9}));
  std::cout << "All Wave Array tests passed.\n";
  return 0;
}
