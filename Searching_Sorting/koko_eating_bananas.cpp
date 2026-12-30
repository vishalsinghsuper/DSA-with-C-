// Problem: Koko Eating Bananas
// Description: Find the minimum integer eating speed k such that all banana
// piles can be finished within h hours using binary search on the answer.
// Time Complexity: O(n log m), where m is the maximum pile size
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

int minEatingSpeed(const std::vector<int>& piles, int h) {
  int left = 1;
  int right = *std::max_element(piles.begin(), piles.end());

  while (left < right) {
    int mid = left + (right - left) / 2;
    long long hours = 0;
    for (int pile : piles) {
      hours += (pile + mid - 1) / mid;
    }

    if (hours <= h) {
      right = mid;
    } else {
      left = mid + 1;
    }
  }

  return left;
}

int main() {
  assert(minEatingSpeed({3, 6, 7, 11}, 8) == 4);
  assert(minEatingSpeed({30, 11, 23, 4, 20}, 5) == 30);
  assert(minEatingSpeed({30, 11, 23, 4, 20}, 6) == 23);
  assert(minEatingSpeed({1000000000}, 2) == 500000000);

  std::cout << "All Koko Eating Bananas tests passed.\n";
  return 0;
}
