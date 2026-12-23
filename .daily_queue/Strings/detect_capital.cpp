// Problem: Detect Capital
// Description: Verify whether capitalization usage in a word is valid (all
// uppercase, all lowercase, or only the first letter uppercase).
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <cctype>
#include <iostream>
#include <string>

bool detectCapitalUse(const std::string& word) {
  int upperCount = 0;
  for (char c : word) {
    if (std::isupper(static_cast<unsigned char>(c))) {
      ++upperCount;
    }
  }
  if (upperCount == 0 || upperCount == static_cast<int>(word.size())) {
    return true;
  }
  return upperCount == 1 &&
         std::isupper(static_cast<unsigned char>(word[0])) != 0;
}

int main() {
  assert(detectCapitalUse("USA") == true);
  assert(detectCapitalUse("leetcode") == true);
  assert(detectCapitalUse("Google") == true);
  assert(detectCapitalUse("FlaG") == false);
  std::cout << "All Detect Capital tests passed.\n";
  return 0;
}
