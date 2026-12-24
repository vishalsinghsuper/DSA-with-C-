// Problem: Split a String in Balanced Strings
// Description: Return the maximum number of balanced 'L'/'R' substrings into
// which a balanced string can be split greedily.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

int balancedStringSplit(const std::string& s) {
  int balance = 0;
  int count = 0;
  for (char c : s) {
    balance += (c == 'R') ? 1 : -1;
    if (balance == 0) {
      ++count;
    }
  }
  return count;
}

int main() {
  assert(balancedStringSplit("RLRRLLRLRL") == 4);
  assert(balancedStringSplit("RLRRRLLRLL") == 2);
  assert(balancedStringSplit("LLLLRRRR") == 1);
  std::cout << "All Split a String in Balanced Strings tests passed.\n";
  return 0;
}
