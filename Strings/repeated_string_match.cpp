// Problem: Repeated String Match
// Description: Return the minimum number of times string a must be repeated
// so that string b is a substring of it, or -1 if impossible.
// Time Complexity: O(n + m)
// Space Complexity: O(n + m)

#include <cassert>
#include <iostream>
#include <string>

int repeatedStringMatch(const std::string& a, const std::string& b) {
  std::string repeated = a;
  int count = 1;
  while (repeated.size() < b.size()) {
    repeated += a;
    ++count;
  }
  if (repeated.find(b) != std::string::npos) {
    return count;
  }
  repeated += a;
  ++count;
  if (repeated.find(b) != std::string::npos) {
    return count;
  }
  return -1;
}

int main() {
  assert(repeatedStringMatch("abcd", "cdabcdab") == 3);
  assert(repeatedStringMatch("a", "aa") == 2);
  assert(repeatedStringMatch("abc", "wxyz") == -1);
  std::cout << "All Repeated String Match tests passed.\n";
  return 0;
}
