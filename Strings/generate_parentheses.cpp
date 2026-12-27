// Problem: Generate Parentheses
// Description: Generate all combinations of n pairs of well-formed parentheses
// using backtracking.
// Time Complexity: O(4^n / sqrt(n))
// Space Complexity: O(n) recursion stack

#include <cassert>
#include <iostream>
#include <string>
#include <vector>

void buildParens(int n, int open, int close, std::string& current,
                 std::vector<std::string>& result) {
  if (static_cast<int>(current.size()) == 2 * n) {
    result.push_back(current);
    return;
  }
  if (open < n) {
    current.push_back('(');
    buildParens(n, open + 1, close, current, result);
    current.pop_back();
  }
  if (close < open) {
    current.push_back(')');
    buildParens(n, open, close + 1, current, result);
    current.pop_back();
  }
}

std::vector<std::string> generateParenthesis(int n) {
  std::vector<std::string> result;
  std::string current;
  buildParens(n, 0, 0, current, result);
  return result;
}

int main() {
  assert((generateParenthesis(3) ==
          std::vector<std::string>{"((()))", "(()())", "(())()", "()(())",
                                   "()()()"}));
  assert((generateParenthesis(1) == std::vector<std::string>{"()"}));
  std::cout << "All Generate Parentheses tests passed.\n";
  return 0;
}
