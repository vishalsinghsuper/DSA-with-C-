// Problem: Repeated Substring Pattern
// Description: Check if a string can be constructed by repeating a proper
// non-empty substring using the doubled-string property.
// Time Complexity: O(n) average
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <string>

bool repeatedSubstringPattern(const std::string& s) {
  if (s.size() <= 1) {
    return false;
  }
  std::string doubled = s + s;
  std::string trimmed = doubled.substr(1, doubled.size() - 2);
  return trimmed.find(s) != std::string::npos;
}

int main() {
  assert(repeatedSubstringPattern("abab") == true);
  assert(repeatedSubstringPattern("aba") == false);
  assert(repeatedSubstringPattern("abcabcabcabc") == true);
  assert(repeatedSubstringPattern("a") == false);
  std::cout << "All Repeated Substring Pattern tests passed.\n";
  return 0;
}
