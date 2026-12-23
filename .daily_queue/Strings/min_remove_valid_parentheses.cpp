// Problem: Minimum Remove to Make Valid Parentheses
// Description: Remove the fewest parentheses possible so that a string with
// lowercase letters and parentheses becomes balanced.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <stack>
#include <string>
#include <vector>

std::string minRemoveToMakeValid(const std::string& s) {
  std::vector<bool> keep(s.size(), true);
  std::stack<size_t> open;
  for (size_t i = 0; i < s.size(); ++i) {
    if (s[i] == '(') {
      open.push(i);
    } else if (s[i] == ')') {
      if (open.empty()) {
        keep[i] = false;
      } else {
        open.pop();
      }
    }
  }
  while (!open.empty()) {
    keep[open.top()] = false;
    open.pop();
  }
  std::string result;
  for (size_t i = 0; i < s.size(); ++i) {
    if (keep[i]) {
      result.push_back(s[i]);
    }
  }
  return result;
}

int main() {
  assert(minRemoveToMakeValid("lee(t(c)o)de)") == "lee(t(c)o)de");
  assert(minRemoveToMakeValid("a)b(c)d") == "ab(c)d");
  assert(minRemoveToMakeValid("))((") == "");
  std::cout << "All Minimum Remove to Make Valid Parentheses tests passed.\n";
  return 0;
}
