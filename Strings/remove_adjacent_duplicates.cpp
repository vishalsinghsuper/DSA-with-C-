// Problem: Remove All Adjacent Duplicates In String
// Description: Repeatedly remove pairs of adjacent equal characters until no
// adjacent duplicates remain using a string as a stack.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <string>

std::string removeDuplicatesStr(const std::string& s) {
  std::string result;
  for (char c : s) {
    if (!result.empty() && result.back() == c) {
      result.pop_back();
    } else {
      result.push_back(c);
    }
  }
  return result;
}

int main() {
  assert(removeDuplicatesStr("abbaca") == "ca");
  assert(removeDuplicatesStr("azxxzy") == "ay");
  assert(removeDuplicatesStr("aaaa") == "");
  std::cout << "All Remove All Adjacent Duplicates tests passed.\n";
  return 0;
}
