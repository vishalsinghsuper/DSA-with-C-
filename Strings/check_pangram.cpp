// Problem: Check if the Sentence Is Pangram
// Description: Determine whether a lowercase sentence contains every letter of
// the English alphabet at least once using a bitmask.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

bool checkIfPangram(const std::string& sentence) {
  int mask = 0;
  for (char c : sentence) {
    if (c >= 'a' && c <= 'z') {
      mask |= 1 << (c - 'a');
    }
  }
  return mask == (1 << 26) - 1;
}

int main() {
  assert(checkIfPangram("thequickbrownfoxjumpsoverthelazydog") == true);
  assert(checkIfPangram("leetcode") == false);
  std::cout << "All Check if the Sentence Is Pangram tests passed.\n";
  return 0;
}
