// Problem: Reverse Words in a String III
// Description: Reverse the characters of each word inside a sentence while
// preserving whitespace and initial word order.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>

std::string reverseWordsIII(std::string s) {
  size_t start = 0;
  size_t n = s.size();
  while (start < n) {
    size_t end = start;
    while (end < n && s[end] != ' ') {
      ++end;
    }
    std::reverse(s.begin() + static_cast<long>(start),
                 s.begin() + static_cast<long>(end));
    start = end + 1;
  }
  return s;
}

int main() {
  assert(reverseWordsIII("Let's take LeetCode contest") ==
         "s'teL ekat edoCteeL tsetnoc");
  assert(reverseWordsIII("Mr Ding") == "rM gniD");
  std::cout << "All Reverse Words in a String III tests passed.\n";
  return 0;
}
