// Problem: Length of Last Word
// Description: Given a string consisting of words and spaces, return the
// length of the last word in the string.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

int lengthOfLastWord(const std::string& s) {
  int i = static_cast<int>(s.size()) - 1;
  while (i >= 0 && s[i] == ' ') {
    --i;
  }
  int length = 0;
  while (i >= 0 && s[i] != ' ') {
    ++length;
    --i;
  }
  return length;
}

int main() {
  assert(lengthOfLastWord("Hello World") == 5);
  assert(lengthOfLastWord("   fly me   to   the moon  ") == 4);
  assert(lengthOfLastWord("luffy is still joyboy") == 6);
  assert(lengthOfLastWord("   ") == 0);
  std::cout << "All Length of Last Word tests passed.\n";
  return 0;
}
