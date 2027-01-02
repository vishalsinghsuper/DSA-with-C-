// Problem: Remove Outermost Parentheses
// Description: Decompose a valid parentheses string into primitives and remove
// the outermost parentheses of every primitive component.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <string>

std::string removeOuterParentheses(const std::string& s) {
  std::string result;
  int depth = 0;
  for (char c : s) {
    if (c == '(') {
      if (depth > 0) {
        result.push_back(c);
      }
      ++depth;
    } else {
      --depth;
      if (depth > 0) {
        result.push_back(c);
      }
    }
  }
  return result;
}

int main() {
  assert(removeOuterParentheses("(()())(())") == "()()()");
  assert(removeOuterParentheses("(()())(())(()(()))") == "()()()()(())");
  assert(removeOuterParentheses("()()") == "");
  std::cout << "All Remove Outermost Parentheses tests passed.\n";
  return 0;
}
