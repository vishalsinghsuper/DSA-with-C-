// Problem: Valid Parentheses
// Description: Given a string containing '(', ')', '{', '}', '[' and ']',
// determine whether the brackets are balanced and properly nested.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <stack>
#include <string>

bool isValidParentheses(const std::string& s) {
  std::stack<char> st;
  for (char ch : s) {
    if (ch == '(' || ch == '{' || ch == '[') {
      st.push(ch);
      continue;
    }
    if (st.empty()) {
      return false;
    }
    char top = st.top();
    st.pop();
    if ((ch == ')' && top != '(') || (ch == '}' && top != '{') ||
        (ch == ']' && top != '[')) {
      return false;
    }
  }
  return st.empty();
}

int main() {
  assert(isValidParentheses("()"));
  assert(isValidParentheses("()[]{}"));
  assert(!isValidParentheses("(]"));
  assert(!isValidParentheses("([)]"));
  assert(isValidParentheses("{[]}"));
  assert(!isValidParentheses("]"));
  std::cout << "All Valid Parentheses tests passed.\n";
  return 0;
}
