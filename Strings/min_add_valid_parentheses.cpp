// Problem: Minimum Add to Make Parentheses Valid
// Description: Compute the minimum number of parentheses to insert so that a
// string of '(' and ')' becomes balanced.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

int minAddToMakeValid(const std::string& s) {
  int open = 0;
  int needed = 0;
  for (char c : s) {
    if (c == '(') {
      ++open;
    } else if (open > 0) {
      --open;
    } else {
      ++needed;
    }
  }
  return open + needed;
}

int main() {
  assert(minAddToMakeValid("())") == 1);
  assert(minAddToMakeValid("(((") == 3);
  assert(minAddToMakeValid("()))((") == 4);
  assert(minAddToMakeValid("(())") == 0);
  std::cout << "All Minimum Add to Make Parentheses Valid tests passed.\n";
  return 0;
}
