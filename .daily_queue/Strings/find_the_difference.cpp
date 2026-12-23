// Problem: Find the Difference
// Description: String t is formed by shuffling string s and adding one extra
// letter. Find the added letter using bitwise XOR.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

char findTheDifference(const std::string& s, const std::string& t) {
  char result = 0;
  for (char c : s) {
    result ^= c;
  }
  for (char c : t) {
    result ^= c;
  }
  return result;
}

int main() {
  assert(findTheDifference("abcd", "abcde") == 'e');
  assert(findTheDifference("", "y") == 'y');
  assert(findTheDifference("a", "aa") == 'a');
  std::cout << "All Find the Difference tests passed.\n";
  return 0;
}
