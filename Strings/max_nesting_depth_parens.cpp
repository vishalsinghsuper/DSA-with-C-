// Problem: Maximum Nesting Depth of the Parentheses
// Description: Return the maximum nesting depth of valid parentheses inside an
// expression string.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>

int maxDepth(const std::string& s) {
  int depth = 0;
  int best = 0;
  for (char c : s) {
    if (c == '(') {
      ++depth;
      best = std::max(best, depth);
    } else if (c == ')') {
      --depth;
    }
  }
  return best;
}

int main() {
  assert(maxDepth("(1+(2*3)+((8)/4))+1") == 3);
  assert(maxDepth("(1)+((2))+(((3)))") == 3);
  assert(maxDepth("1+2") == 0);
  std::cout << "All Maximum Nesting Depth tests passed.\n";
  return 0;
}
