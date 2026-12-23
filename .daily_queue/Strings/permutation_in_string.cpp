// Problem: Permutation in String
// Description: Return true if string s2 contains any permutation of string s1
// as a contiguous substring using a fixed sliding window.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <array>
#include <cassert>
#include <iostream>
#include <string>

bool checkInclusion(const std::string& s1, const std::string& s2) {
  if (s1.size() > s2.size()) {
    return false;
  }
  std::array<int, 26> need{};
  std::array<int, 26> win{};
  for (size_t i = 0; i < s1.size(); ++i) {
    ++need[s1[i] - 'a'];
    ++win[s2[i] - 'a'];
  }
  if (win == need) {
    return true;
  }
  for (size_t i = s1.size(); i < s2.size(); ++i) {
    ++win[s2[i] - 'a'];
    --win[s2[i - s1.size()] - 'a'];
    if (win == need) {
      return true;
    }
  }
  return false;
}

int main() {
  assert(checkInclusion("ab", "eidbaooo") == true);
  assert(checkInclusion("ab", "eidboaoo") == false);
  assert(checkInclusion("adc", "dcda") == true);
  std::cout << "All Permutation in String tests passed.\n";
  return 0;
}
