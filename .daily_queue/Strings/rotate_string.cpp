// Problem: Rotate String
// Description: Determine whether goal can be obtained by shifting s left some
// number of times by checking if goal appears in s + s.
// Time Complexity: O(n) average
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <string>

bool rotateString(const std::string& s, const std::string& goal) {
  if (s.size() != goal.size()) {
    return false;
  }
  return (s + s).find(goal) != std::string::npos;
}

int main() {
  assert(rotateString("abcde", "cdeab") == true);
  assert(rotateString("abcde", "abced") == false);
  assert(rotateString("", "") == true);
  std::cout << "All Rotate String tests passed.\n";
  return 0;
}
