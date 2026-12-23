// Problem: Valid Parentheses
// Description: Determine whether a string containing brackets '()', '{}', and
// '[]' is properly balanced and nested using a stack.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <stack>
#include <string>

bool isValidParentheses(const std::string& s) {
  std::stack<char> st;
  for (char c : s) {
    if (c == '(' || c == '{' || c == '[') {
      st.push(c);
    } else {
      if (st.empty()) {
        return false;
      }
      char top = st.top();
      st.pop();
      if ((c == ')' && top != '(') || (c == '}' && top != '{') ||
          (c == ']' && top != '[')) {
        return false;
      }
    }
  }
  return st.empty();
}

int main() {
  assert(isValidParentheses("()") == true);
  assert(isValidParentheses("()[]{}") == true);
  assert(isValidParentheses("(]") == false);
  assert(isValidParentheses("([)]") == false);
  assert(isValidParentheses("{[]}") == true);
  assert(isValidParentheses("]") == false);
  std::cout << "All Valid Parentheses tests passed.\n";
  return 0;
}
