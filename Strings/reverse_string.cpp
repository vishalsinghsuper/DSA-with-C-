// Problem: Reverse String
// Description: Reverse a vector of characters in place using two pointers.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

void reverseString(std::vector<char>& s) {
  int left = 0;
  int right = static_cast<int>(s.size()) - 1;
  while (left < right) {
    std::swap(s[left], s[right]);
    ++left;
    --right;
  }
}

int main() {
  std::vector<char> a{'h', 'e', 'l', 'l', 'o'};
  reverseString(a);
  assert((a == std::vector<char>{'o', 'l', 'l', 'e', 'h'}));

  std::vector<char> b{'H', 'a', 'n', 'n', 'a', 'h'};
  reverseString(b);
  assert((b == std::vector<char>{'h', 'a', 'n', 'n', 'a', 'H'}));

  std::vector<char> c{};
  reverseString(c);
  assert(c.empty());

  std::cout << "All Reverse String tests passed.\n";
  return 0;
}
