// Problem: Reverse Prefix of Word
// Description: Reverse the prefix of word from index 0 through the first
// occurrence of ch (inclusive).
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>

std::string reversePrefix(std::string word, char ch) {
  size_t pos = word.find(ch);
  if (pos != std::string::npos) {
    std::reverse(word.begin(), word.begin() + static_cast<long>(pos) + 1);
  }
  return word;
}

int main() {
  assert(reversePrefix("abcdefd", 'd') == "dcbaefd");
  assert(reversePrefix("xyxzxe", 'z') == "zxyxxe");
  assert(reversePrefix("abcd", 'z') == "abcd");
  std::cout << "All Reverse Prefix of Word tests passed.\n";
  return 0;
}
