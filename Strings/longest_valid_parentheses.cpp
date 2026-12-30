// Problem: Longest Valid Parentheses
// Description: Return the length of the longest well-formed parentheses
// substring using an index stack.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <stack>
#include <string>

int longestValidParentheses(const std::string& s) {
  std::stack<int> st;
  st.push(-1);
  int best = 0;
  for (int i = 0; i < static_cast<int>(s.size()); ++i) {
    if (s[i] == '(') {
      st.push(i);
    } else {
      st.pop();
      if (st.empty()) {
        st.push(i);
      } else {
        best = std::max(best, i - st.top());
      }
    }
  }
  return best;
}

int main() {
  assert(longestValidParentheses("(()") == 2);
  assert(longestValidParentheses(")()())") == 4);
  assert(longestValidParentheses("") == 0);
  assert(longestValidParentheses("()(())") == 6);
  std::cout << "All Longest Valid Parentheses tests passed.\n";
  return 0;
}
