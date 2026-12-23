// Problem: Ransom Note
// Description: Check whether ransomNote can be constructed from the characters
// in magazine, where each character may be used at most once.
// Time Complexity: O(n + m)
// Space Complexity: O(1)

#include <array>
#include <cassert>
#include <iostream>
#include <string>

bool canConstruct(const std::string& ransomNote, const std::string& magazine) {
  std::array<int, 26> freq{};
  for (char c : magazine) {
    ++freq[c - 'a'];
  }
  for (char c : ransomNote) {
    if (--freq[c - 'a'] < 0) {
      return false;
    }
  }
  return true;
}

int main() {
  assert(canConstruct("a", "b") == false);
  assert(canConstruct("aa", "ab") == false);
  assert(canConstruct("aa", "aab") == true);
  std::cout << "All Ransom Note tests passed.\n";
  return 0;
}
