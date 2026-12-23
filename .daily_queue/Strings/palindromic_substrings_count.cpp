// Problem: Palindromic Substrings
// Description: Count the total number of palindromic substrings in a string by
// expanding around every odd and even center.
// Time Complexity: O(n^2)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

int countAround(const std::string& s, int left, int right) {
  int n = static_cast<int>(s.size());
  int count = 0;
  while (left >= 0 && right < n && s[left] == s[right]) {
    ++count;
    --left;
    ++right;
  }
  return count;
}

int countSubstrings(const std::string& s) {
  int total = 0;
  for (int i = 0; i < static_cast<int>(s.size()); ++i) {
    total += countAround(s, i, i);
    total += countAround(s, i, i + 1);
  }
  return total;
}

int main() {
  assert(countSubstrings("abc") == 3);
  assert(countSubstrings("aaa") == 6);
  assert(countSubstrings("racecar") == 10);
  std::cout << "All Palindromic Substrings tests passed.\n";
  return 0;
}
