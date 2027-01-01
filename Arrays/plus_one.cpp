// Problem: Plus One
// Description: Increment a large integer represented as an array of decimal
// digits by one and return the resulting digit array.
// Time Complexity: O(n)
// Space Complexity: O(1) excluding output growth

#include <cassert>
#include <iostream>
#include <vector>

std::vector<int> plusOne(std::vector<int> digits) {
  for (int i = static_cast<int>(digits.size()) - 1; i >= 0; --i) {
    if (digits[i] < 9) {
      ++digits[i];
      return digits;
    }
    digits[i] = 0;
  }
  digits.insert(digits.begin(), 1);
  return digits;
}

int main() {
  assert((plusOne({1, 2, 3}) == std::vector<int>{1, 2, 4}));
  assert((plusOne({4, 3, 2, 1}) == std::vector<int>{4, 3, 2, 2}));
  assert((plusOne({9, 9, 9}) == std::vector<int>{1, 0, 0, 0}));
  assert((plusOne({0}) == std::vector<int>{1}));
  std::cout << "All Plus One tests passed.\n";
  return 0;
}
